/*
 * XREFs of ?_SetProvider@CNetworkSelectionSetting@DataModel@SystemSettings@@AEAAJPEAUIInspectable@@@Z @ 0x1800A4890
 * Callers:
 *     ?SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x1800A40F0 (-SetProperty@CNetworkSelectionSetting@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspect.c)
 * Callees:
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800169C8 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPtr@.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CNetworkSelectionSetting::_SetProvider(
        SystemSettings::DataModel::CNetworkSelectionSetting *this,
        struct IInspectable *a2)
{
  struct IInspectableVtbl *lpVtbl; // rbx
  __int64 *v5; // rax
  int v6; // ebx
  __int64 v7; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v9; // rdx
  __int64 v10; // rcx
  const WCHAR *v11; // r8
  const WCHAR *v12; // rcx
  _QWORD *v13; // r14
  __int64 v14; // rdi
  PCWSTR v15; // rax
  __int64 v16; // rdx
  const WCHAR *v17; // r8
  const WCHAR *v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rax
  const WCHAR *v21; // r8
  const WCHAR *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // rcx
  __int64 v26; // [rsp+90h] [rbp+48h] BYREF
  HSTRING string; // [rsp+98h] [rbp+50h] BYREF
  __int64 v28; // [rsp+A0h] [rbp+58h] BYREF
  LPCWCH lpString2; // [rsp+A8h] [rbp+60h] BYREF

  *((_QWORD *)this + 115) = 0LL;
  v28 = 0LL;
  lpVtbl = a2->lpVtbl;
  v5 = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IAsyncInfo>>(&v28);
  v6 = ((__int64 (__fastcall *)(struct IInspectable *, GUID *, __int64 *))lpVtbl->QueryInterface)(
         a2,
         &GUID_4bd682dd_7554_40e9_9a9b_82654ede7e62,
         v5);
  if ( v6 >= 0 )
  {
    string = 0LL;
    v7 = v28;
    WindowsDeleteString(0LL);
    string = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v7 + 152LL))(v7, &string);
    if ( v6 >= 0 )
    {
      v26 = 0LL;
      v6 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 116))(
             *((_QWORD *)this + 116),
             &GUID_dcbbbab6_2009_4bbb_aaee_338e368af6fa,
             &v26);
      if ( v6 >= 0 )
      {
        StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
        v9 = *((_QWORD *)this + 118);
        if ( v9 == -1 )
        {
          v10 = *((_QWORD *)this + 117);
          if ( v10 )
          {
            v9 = -1LL;
            do
              ++v9;
            while ( *(_WORD *)(v10 + 2 * v9) );
          }
          else
          {
            LODWORD(v9) = 0;
          }
        }
        v11 = &pszDefault;
        if ( StringRawBuffer )
          v11 = StringRawBuffer;
        v12 = &pszDefault;
        if ( *((_QWORD *)this + 117) )
          v12 = (const WCHAR *)*((_QWORD *)this + 117);
        if ( CompareStringOrdinal(v12, v9, v11, -(StringRawBuffer != 0LL), 0) == 2 )
        {
          v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v26 + 96LL))(v26, 1LL, 0LL);
        }
        else
        {
          v13 = (_QWORD *)*((_QWORD *)this + 109);
          do
          {
            if ( !v13 )
              break;
            v14 = v13[2];
            v13 = (_QWORD *)*v13;
            v15 = WindowsGetStringRawBuffer(string, 0LL);
            v16 = *(_QWORD *)(v14 + 8);
            if ( v16 == -1 )
            {
              if ( *(_QWORD *)v14 )
              {
                v16 = -1LL;
                do
                  ++v16;
                while ( *(_WORD *)(*(_QWORD *)v14 + 2 * v16) );
              }
              else
              {
                LODWORD(v16) = 0;
              }
            }
            v17 = &pszDefault;
            if ( v15 )
              v17 = v15;
            v18 = &pszDefault;
            if ( *(_QWORD *)v14 )
              v18 = *(const WCHAR **)v14;
            if ( CompareStringOrdinal(v18, v16, v17, -(v15 != 0LL), 0) == 2 )
            {
              *((_QWORD *)this + 115) = v14;
              lpString2 = 0LL;
              if ( (*(int (__fastcall **)(__int64, LPCWCH *))(*(_QWORD *)v26 + 40LL))(v26, &lpString2) < 0 )
                goto LABEL_42;
              v19 = *(_QWORD *)(v14 + 32);
              if ( v19 == -1 )
              {
                v20 = *(_QWORD *)(v14 + 24);
                if ( v20 )
                {
                  v19 = -1LL;
                  do
                    ++v19;
                  while ( *(_WORD *)(v20 + 2 * v19) );
                }
                else
                {
                  LODWORD(v19) = 0;
                }
              }
              v21 = &pszDefault;
              if ( lpString2 )
                v21 = lpString2;
              v22 = &pszDefault;
              if ( *(_QWORD *)(v14 + 24) )
                v22 = *(const WCHAR **)(v14 + 24);
              if ( CompareStringOrdinal(v22, v19, v21, -(lpString2 != 0LL), 0) == 2 )
                v6 = 1;
              else
LABEL_42:
                v6 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, char *))(*(_QWORD *)v26 + 96LL))(
                       v26,
                       2LL,
                       *(_QWORD *)(v14 + 24),
                       *(unsigned int *)(v14 + 52),
                       (char *)this + 960);
              SysFreeString((BSTR)lpString2);
            }
          }
          while ( v6 >= 0 );
        }
      }
      v23 = v26;
      if ( v26 )
      {
        v26 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
    WindowsDeleteString(string);
    string = 0LL;
  }
  v24 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
  }
  return (unsigned int)v6;
}
