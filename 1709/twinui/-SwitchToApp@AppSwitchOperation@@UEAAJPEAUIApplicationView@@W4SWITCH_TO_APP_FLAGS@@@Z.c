/*
 * XREFs of ?SwitchToApp@AppSwitchOperation@@UEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x180428C50
 * Callers:
 *     <none>
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z @ 0x1804284F8 (-QuerySwitchToApp@AppSwitchOperation@@AEAAJPEAUIApplicationView@@W4SWITCH_TO_APP_FLAGS@@@Z.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall AppSwitchOperation::SwitchToApp(
        AppSwitchOperation *this,
        IApplicationView *view,
        SWITCH_TO_APP_FLAGS flags)
{
  AppSwitchOperation *v3; // r12
  unsigned __int64 v7; // r14
  HRESULT CurrentApartmentId; // esi
  HRESULT SwitchToApp; // eax
  unsigned int v10; // edi
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+50h] [rbp+8h] BYREF

  v3 = (AppSwitchOperation *)((char *)this - 176);
  v7 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (AppSwitchOperation *)176);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v7 + 0x2C)) || *(_DWORD *)(v7 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v7 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v7) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  SwitchToApp = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, 0);
  v10 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 71;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\tabletmode\\lib\\appswitchoperation.cpp",
      SwitchToApp);
    goto LABEL_24;
  }
  SwitchToApp = AppSwitchOperation::QuerySwitchToApp(v3, view, flags);
  v10 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 74;
    goto LABEL_22;
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
  if ( (flags & 1) == 0 )
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 2u;
  if ( (flags & 2) == 0 )
  {
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x10000u;
    if ( (flags & 8) != 0 )
      LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x400000u;
    if ( (flags & 0x10) != 0 )
      LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x2000000u;
  }
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(
    (Microsoft::WRL::ComPtr<IApplicationView> *)&this[-1]._rgOpItems._celem,
    (IAppLayoutItem *)view);
  SwitchToApp = CAppLayoutOperation::_FinalizeLayout(
                  (CAppLayoutOperation *)&this[-1]._spTargetView,
                  (FinalizeLayoutFlags)4);
  v10 = SwitchToApp;
  if ( SwitchToApp < 0 )
  {
    v11 = 102;
    goto LABEL_22;
  }
  v10 = 0;
LABEL_24:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v7);
  return v10;
}
