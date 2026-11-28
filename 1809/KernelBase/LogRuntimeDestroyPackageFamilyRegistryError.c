/*
 * XREFs of LogRuntimeDestroyPackageFamilyRegistryError @ 0x1800DEF7C
 * Callers:
 *     DestroyRegistryTree @ 0x1800DEC80 (DestroyRegistryTree.c)
 *     RemovePackageFromFamilyXref @ 0x1800DF600 (RemovePackageFromFamilyXref.c)
 * Callees:
 *     __security_check_cookie @ 0x180088C10 (__security_check_cookie.c)
 *     memset_0 @ 0x180094C5F (memset_0.c)
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z @ 0x1800DAF50 (-_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z.c)
 *     SetEventDescriptor @ 0x1800DF4F4 (SetEventDescriptor.c)
 */

void __fastcall LogRuntimeDestroyPackageFamilyRegistryError(int a1, __int64 a2, __int64 a3, const wchar_t *a4)
{
  const wchar_t *v7; // rdx
  ULONG v8; // eax
  ULONGLONG RegHandle[2]; // [rsp+20h] [rbp-29h] BYREF
  _BYTE v10[16]; // [rsp+30h] [rbp-19h] BYREF
  _BYTE v11[16]; // [rsp+40h] [rbp-9h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp+7h] BYREF
  int *v13; // [rsp+60h] [rbp+17h]
  int v14; // [rsp+68h] [rbp+1Fh]
  int v15; // [rsp+6Ch] [rbp+23h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  int v17; // [rsp+B0h] [rbp+67h] BYREF

  v17 = a1;
  memset_0(v10, 0, 0x40uLL);
  SetEventDescriptor(v10, a2);
  SetEventDescriptor(v11, a3);
  v7 = L"<null>";
  if ( a4 )
    v7 = a4;
  SetEventDescriptor(v12, v7);
  v15 = 0;
  RegHandle[0] = 0LL;
  v13 = &v17;
  v14 = 4;
  if ( !EtwEventRegister(&AppModelRuntimeProviderId, 0LL, 0LL, RegHandle) )
  {
    EtwEventWrite(RegHandle[0], &AppModelRuntimeDestroyPackageFamilyRegistryError, 4u, (PEVENT_DATA_DESCRIPTOR)v10);
    v8 = EtwEventUnregister(RegHandle[0]);
    if ( v8 )
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        669LL,
        (__int64)"onecore\\base\\appmodel\\runtime\\src\\lookup.cpp",
        (const char *)v8);
  }
}
