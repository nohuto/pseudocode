/*
 * XREFs of ?SwitchToEmptyLayout@TabletModePositionerOperation@@UEAAJW4SwitchToEmptyLayoutFlags@@@Z @ 0x18042BD10
 * Callers:
 *     <none>
 * Callees:
 *     ?s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z @ 0x180028FD4 (-s_GetCurrentApartmentId@CAgileObjectContainer@@KAJPEAK@Z.c)
 *     ?_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z @ 0x180029648 (-_ShouldCheckApartments@@YA_NW4ApartmentCheckEnum@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA_N@Z @ 0x1804A6610 (-_EvictAllItems@CAppLayoutOperation@@IEAAJPEAUIApplicationView@@W4APP_LAYOUT_ANIMATION_TYPE@@PEA.c)
 *     ?_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z @ 0x1804A6A78 (-_FinalizeLayout@CAppLayoutOperation@@IEAAJW4FinalizeLayoutFlags@@@Z.c)
 *     ?_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z @ 0x1804A73C8 (-_VerifyAndPrepareLayout@CAppLayoutOperation@@IEAAJPEAUIAppLayout@@_N@Z.c)
 */

__int64 __fastcall TabletModePositionerOperation::SwitchToEmptyLayout(
        TabletModePositionerOperation *this,
        SwitchToEmptyLayoutFlags flags)
{
  char v3; // r15
  unsigned __int64 v4; // rsi
  HRESULT CurrentApartmentId; // ebx
  HRESULT v6; // eax
  unsigned int v7; // edi
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int pdwAptId; // [rsp+40h] [rbp+8h] BYREF

  v3 = flags;
  v4 = (unsigned __int64)&this->_spunkSite & -(__int64)(this != (TabletModePositionerOperation *)176);
  if ( !_ShouldCheckApartments(*(ApartmentCheckEnum *)(v4 + 0x2C)) || *(_DWORD *)(v4 + 40) == -3 )
    goto LABEL_8;
  CurrentApartmentId = CAgileObjectContainer::s_GetCurrentApartmentId(&pdwAptId);
  if ( CurrentApartmentId < 0 )
    goto LABEL_7;
  if ( pdwAptId != *(_DWORD *)(v4 + 40) )
    CurrentApartmentId = -2147417842;
  if ( CurrentApartmentId >= 0 )
LABEL_8:
    CurrentApartmentId = !TryEnterCriticalSection((LPCRITICAL_SECTION)v4) ? 0x8001010E : 0;
  else
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0xC8u,
      "internal\\onecoreuapshell\\private\\inc\\cowthreadusedetection.h",
      CurrentApartmentId);
  v6 = CAppLayoutOperation::_VerifyAndPrepareLayout((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, 0);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 172;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioneroperation.cpp",
      v6);
    goto LABEL_17;
  }
  v6 = CAppLayoutOperation::_EvictAllItems((CAppLayoutOperation *)&this[-1]._spTargetView, 0LL, ALAT_EVICT_GENERIC, 0LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 175;
    goto LABEL_13;
  }
  LODWORD(this[-1]._rgOpItems._celemCapacity) = 1;
  if ( (v3 & 1) != 0 )
    LODWORD(this[-1]._rgOpItems._celemCapacity) |= 0x20u;
  CAppLayoutOperation::_FinalizeLayout((CAppLayoutOperation *)&this[-1]._spTargetView, TraceLogging);
  v7 = 0;
LABEL_17:
  if ( CurrentApartmentId >= 0 )
    LeaveCriticalSection((LPCRITICAL_SECTION)v4);
  return v7;
}
