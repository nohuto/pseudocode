/*
 * XREFs of ??$CriticalFailure@AAIH@ShellInfraCriticalFailureProvider@@SGXAAI$$QAH@Z @ 0x69C91185
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z @ 0x69C92360 (-ShowShellInfrastuctureCriticalFailureDialog@@YGXI@Z.c)
 * Callees:
 *     __tlgKeywordOn@12 @ 0x6992291F (__tlgKeywordOn@12.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@2IPAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YGJ0122I3@ZPBU2@PBU2@@@SGJPBU_tlgProvider_t@@PBXPBU_GUID@@2ABU?$_tlgWrapperByVal@$03@@3@Z @ 0x69A75945 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6GJPBU_tlgProvider_t@@PBXPBU_GUID@@.c)
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QAEPAVShellInfraCriticalFailureProvider@@P6AXXZ@Z @ 0x69C92779 (-get@-$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QAEPAVShellInfraCriticalFai.c)
 */

char __fastcall ShellInfraCriticalFailureProvider::CriticalFailure<unsigned int &,int>(int *a1, int *a2)
{
  int v4; // eax
  _QWORD *v5; // ecx
  int v6; // ecx
  int v8; // [esp+8h] [ebp-8h] BYREF
  int v9; // [esp+Ch] [ebp-4h] BYREF

  v4 = wil::details::static_lazy<ShellInfraCriticalFailureProvider>::get(_lambda_62eb18f04f5311a635134c1ea3d8cc24_::_lambda_invoker_cdecl_);
  v5 = *(_QWORD **)(v4 + 4);
  if ( *(_DWORD *)v5 > 5u )
  {
    LOBYTE(v4) = _tlgKeywordOn(v5, 0x200000000000LL);
    if ( (_BYTE)v4 )
    {
      v9 = *a2;
      v8 = *a1;
      LOBYTE(v4) = _tlgWriteTemplate<long __stdcall (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
                     v6,
                     (unsigned __int8 *)byte_69872C19,
                     v6,
                     v6,
                     (int)&v8,
                     (int)&v9);
    }
  }
  return v4;
}
