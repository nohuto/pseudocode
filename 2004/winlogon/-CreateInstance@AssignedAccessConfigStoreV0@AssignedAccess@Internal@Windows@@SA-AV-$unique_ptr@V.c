/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV0@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140006910
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x1400063E0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14000F334 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??3@YAXPEAX@Z @ 0x140038D08 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140038D14 (--2@YAPEAX_K@Z.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::CreateInstance(_QWORD *a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  __int64 v4; // rcx
  char v5; // r12
  const wchar_t *v6; // rax
  rsize_t v7; // r14
  char *v8; // rax
  char *v9; // rsi
  void *v10; // rcx

  v2 = operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    v2[2] = 0LL;
    v2[3] = 0LL;
    *v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV0::`vftable';
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
  }
  else
  {
    v3 = 0LL;
  }
  if ( !v3 )
    goto LABEL_16;
  v4 = 0x7FFFFFFFLL;
  v5 = 0;
  v6 = L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown";
  do
  {
    if ( !*v6 )
      break;
    ++v6;
    --v4;
  }
  while ( v4 );
  v7 = 2 * (v6 - L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown");
  v8 = (char *)CoTaskMemAlloc(v7 + 2);
  v9 = v8;
  if ( v8 )
  {
    memcpy_s(v8, v7 + 2, L"SOFTWARE\\Microsoft\\Windows Embedded\\Lockdown", v7);
    *(_WORD *)&v9[v7] = 0;
  }
  if ( v9 )
  {
    v10 = (void *)v3[1];
    if ( v10 )
      CoTaskMemFree(v10);
    v3[1] = v9;
    v5 = 1;
    v3[3] = -1LL;
    v3[2] = -1LL;
  }
  if ( !v5 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 1);
    operator delete(v3);
LABEL_16:
    *a1 = 0LL;
    return a1;
  }
  *a1 = v3;
  return a1;
}
