/*
 * XREFs of _anonymous_namespace_::GetHighContrastNumber @ 0x1801E1B5C
 * Callers:
 *     ?ClearHighContrastNormalModeInternal@@YAJ_N@Z @ 0x1801E1CBC (-ClearHighContrastNormalModeInternal@@YAJ_N@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall anonymous_namespace_::GetHighContrastNumber(__int64 a1, const WCHAR *a2, _DWORD *a3)
{
  __int64 result; // rax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  int v10; // [rsp+70h] [rbp+30h] BYREF
  __int64 v11; // [rsp+80h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+88h] [rbp+48h] BYREF

  *a3 = -1;
  v10 = 0;
  result = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a1 + 64LL))(a1, &v10);
  if ( (int)result < 0 )
    return result;
  v7 = 0;
  if ( v10 <= 0 )
    return 2147942402LL;
  while ( 1 )
  {
    v11 = 0LL;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 72LL))(a1, v7, &v11) >= 0 )
      break;
LABEL_7:
    if ( v11 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    if ( (int)++v7 >= v10 )
      return 2147942402LL;
  }
  bstrString = 0LL;
  if ( (*(int (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v11 + 280LL))(v11, 0xFFFFFFFFLL, &bstrString) < 0
    || CompareStringOrdinal(a2, -1, bstrString, -1, 1) != 2 )
  {
    SysFreeString(bstrString);
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, _DWORD *))(*(_QWORD *)v11 + 456LL))(v11, a3);
  v9 = 0;
  if ( v8 < 0 )
    v9 = v8;
  SysFreeString(bstrString);
  if ( v11 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  return v9;
}
