/*
 * XREFs of _anonymous_namespace_::GetHighContrastNumber @ 0x180077658
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x180222398 (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180081C00 (_guard_dispatch_icall_nop.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x1800E6570 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall anonymous_namespace_::GetHighContrastNumber(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  unsigned int v6; // ebx
  __int64 result; // rax
  unsigned int v8; // edi
  int v9; // eax
  int v10; // [rsp+70h] [rbp+30h] BYREF
  LPCWCH lpString2; // [rsp+80h] [rbp+40h] BYREF
  __int64 v12; // [rsp+88h] [rbp+48h] BYREF

  *a3 = -1;
  v6 = 0;
  v10 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v10);
  if ( (int)result < 0 )
    return result;
  v8 = 0;
  if ( v10 <= 0 )
    return 2147942402LL;
  while ( 1 )
  {
    v12 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v8, &v12) >= 0 )
      break;
LABEL_7:
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v12);
    if ( (int)++v8 >= v10 )
      return 2147942402LL;
  }
  lpString2 = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, LPCWCH *))(*(_QWORD *)v12 + 248LL))(v12, 0xFFFFFFFFLL, &lpString2) < 0
    || CompareStringOrdinal(a2, -1, lpString2, -1, 1) != 2 )
  {
    SysFreeString((BSTR)lpString2);
    goto LABEL_7;
  }
  v9 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v12 + 424LL))(v12, a3);
  if ( v9 < 0 )
    v6 = v9;
  SysFreeString((BSTR)lpString2);
  ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v12);
  return v6;
}
