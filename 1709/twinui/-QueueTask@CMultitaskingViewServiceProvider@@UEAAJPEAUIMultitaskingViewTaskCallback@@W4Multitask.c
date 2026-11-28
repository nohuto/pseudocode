/*
 * XREFs of ?QueueTask@CMultitaskingViewServiceProvider@@UEAAJPEAUIMultitaskingViewTaskCallback@@W4MultitaskingViewTaskOptions@@@Z @ 0x1800DF260
 * Callers:
 *     ?_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x1800DDE0C (-_OnAltTab@CMultitaskingViewHotKeyHandler@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180027C10 (--0WeakRef@WRL@Microsoft@@QEAA@XZ.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ??1CMarshaledInterface@@QEAA@XZ @ 0x18003EFCC (--1CMarshaledInterface@@QEAA@XZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18003F008 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x18008044C (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___ @ 0x1800DAF08 (shell--TaskScheduler--AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     memset_0 @ 0x1800EEDA8 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?SetActive@ForegroundStaging@@QEAAJXZ @ 0x1802E6048 (-SetActive@ForegroundStaging@@QEAAJXZ.c)
 */

__int64 __fastcall CMultitaskingViewServiceProvider::QueueTask(
        CMultitaskingViewServiceProvider *this,
        CMarshaledInterface::CMarshalStream *pCallback,
        MultitaskingViewTaskOptions options)
{
  unsigned __int8 v4; // bl
  unsigned __int64 v6; // r14
  HRESULT CurrentApartmentId; // edi
  int v8; // ebx
  HWND ForegroundWindow; // rax
  HRESULT v10; // ebx
  CMarshaledInterface::CMarshalStream *ptr; // rcx
  HRESULT v12; // eax
  CMarshaledInterface::CMarshalStream *v13; // rcx
  HRESULT v14; // eax
  HRESULT v16; // eax
  CMarshaledInterface::CMarshalStream *v17; // rcx
  CMarshaledInterface::CMarshalStream *v18; // rcx
  DWORD dwProcessId; // [rsp+20h] [rbp-59h] BYREF
  CMarshaledInterface spMTVManagerMarshaled; // [rsp+28h] [rbp-51h] BYREF
  CMarshaledInterface spMTVTaskCallbackMarshaled; // [rsp+30h] [rbp-49h] BYREF
  CMarshaledInterface v22; // [rsp+38h] [rbp-41h] BYREF
  CMarshaledInterface v23; // [rsp+40h] [rbp-39h] BYREF
  tagGUITHREADINFO pgui; // [rsp+50h] [rbp-29h] BYREF
  void *retaddr; // [rsp+D8h] [rbp+5Fh]

  v4 = options;
  v6 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (CMultitaskingViewServiceProvider *)96);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v6 + 0x2C)) || *(_DWORD *)(v6 + 40) == -3 )
    goto LABEL_2;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&dwProcessId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_29;
  if ( dwProcessId != *(_DWORD *)(v6 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_2:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v6) ? 0x8001010E : 0;
  else
LABEL_29:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  if ( this->_rgPublish._parrayT )
  {
    if ( (v4 & 3) == 0 )
      goto LABEL_14;
    if ( (v8 = (v4 >> 1) & 1, (ForegroundWindow = GetForegroundWindow()) != 0LL)
      && GetWindowThreadProcessId(ForegroundWindow, &dwProcessId)
      && dwProcessId == GetCurrentProcessId()
      && !(_BYTE)v8
      || (v16 = ForegroundStaging::SetActive((ForegroundStaging *)&this->_dwApartmentId), v10 = v16, v16 >= 0) )
    {
      pgui.cbSize = 72;
      memset_0(&pgui.flags, 0, 0x44uLL);
      if ( GetGUIThreadInfo(0, &pgui) && (pgui.flags & 4) != 0 )
        SendNotifyMessageW(pgui.hwndMenuOwner, 0x1Fu, 0LL, 0LL);
      v10 = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x1B6u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v16);
    }
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC2u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
        v10);
    }
    else
    {
LABEL_14:
      Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMTVTaskCallbackMarshaled);
      ptr = spMTVTaskCallbackMarshaled._spMarshal.ptr_;
      dwProcessId = 2;
      v22._spMarshal.ptr_ = pCallback;
      if ( spMTVTaskCallbackMarshaled._spMarshal.ptr_ )
      {
        spMTVTaskCallbackMarshaled._spMarshal.ptr_ = 0LL;
        ptr->Release(ptr);
        v17 = spMTVTaskCallbackMarshaled._spMarshal.ptr_;
        if ( spMTVTaskCallbackMarshaled._spMarshal.ptr_ )
        {
          spMTVTaskCallbackMarshaled._spMarshal.ptr_ = 0LL;
          v17->Release(v17);
        }
      }
      v12 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
              &spMTVTaskCallbackMarshaled._spMarshal.ptr_,
              &GUID_0d1b8579_c52e_4207_89b3_9726ce949410,
              &v22._spMarshal.ptr_,
              (MARSHAL_KIND *)&dwProcessId);
      v10 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0xC8u,
          "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
          v12);
      }
      else
      {
        Microsoft::WRL::WeakRef::WeakRef((Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *)&spMTVManagerMarshaled);
        v13 = spMTVManagerMarshaled._spMarshal.ptr_;
        v22._spMarshal.ptr_ = (CMarshaledInterface::CMarshalStream *)this->_rgPublish._parrayT;
        dwProcessId = 2;
        if ( spMTVManagerMarshaled._spMarshal.ptr_ )
        {
          spMTVManagerMarshaled._spMarshal.ptr_ = 0LL;
          v13->Release(v13);
          v18 = spMTVManagerMarshaled._spMarshal.ptr_;
          if ( spMTVManagerMarshaled._spMarshal.ptr_ )
          {
            spMTVManagerMarshaled._spMarshal.ptr_ = 0LL;
            v18->Release(v18);
          }
        }
        v14 = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                &spMTVManagerMarshaled._spMarshal.ptr_,
                &GUID_537b455d_1240_433b_82af_10929138b8be,
                &v22._spMarshal.ptr_,
                (MARSHAL_KIND *)&dwProcessId);
        v10 = v14;
        if ( v14 < 0 )
        {
          wil::details::in1diag3::Return_Hr_NoOriginate(
            retaddr,
            0xCAu,
            "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
            v14);
        }
        else
        {
          CMarshaledInterface::CMarshaledInterface(&v22, &spMTVTaskCallbackMarshaled);
          CMarshaledInterface::CMarshaledInterface(&v23, &spMTVManagerMarshaled);
          shell::TaskScheduler::AddTask__lambda_1b237cfa226cb7a358646b393456f6b8___((const CMultitaskingViewServiceProvider::QueueTask::__l2::<lambda_1b237cfa226cb7a358646b393456f6b8> *)this->_cs.SpinCount);
          CMarshaledInterface::~CMarshaledInterface(&v23);
          CMarshaledInterface::~CMarshaledInterface(&v22);
          v10 = 0;
        }
        CMarshaledInterface::~CMarshaledInterface(&spMTVManagerMarshaled);
      }
      CMarshaledInterface::~CMarshaledInterface(&spMTVTaskCallbackMarshaled);
    }
  }
  else
  {
    v10 = -2147019873;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0xBEu,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingviewserviceprovider.cpp",
      -2147019873);
  }
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v6);
  return (unsigned int)v10;
}
