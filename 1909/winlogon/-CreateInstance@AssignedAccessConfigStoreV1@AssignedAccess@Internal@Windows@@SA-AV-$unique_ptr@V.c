/*
 * XREFs of ?CreateInstance@AssignedAccessConfigStoreV1@AssignedAccess@Internal@Windows@@SA?AV?$unique_ptr@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@U?$default_delete@VAssignedAccessConfigStoreBase@AssignedAccess@Internal@Windows@@@wistd@@@wistd@@XZ @ 0x140029090
 * Callers:
 *     GetAssignedAccessTypeForUser @ 0x140028AC0 (GetAssignedAccessTypeForUser.c)
 * Callees:
 *     ??3@YAXPEAX@Z @ 0x140049CA4 (--3@YAXPEAX@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x140049CB0 (--2@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x14004E9A0 (_guard_dispatch_icall_nop.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x14006EB6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

_QWORD *__fastcall Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::CreateInstance(_QWORD *a1)
{
  char *v2; // rax
  char *v3; // rbx

  v2 = (char *)operator new(0x20uLL);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    *(_QWORD *)v2 = &Windows::Internal::AssignedAccess::AssignedAccessConfigStoreV1::`vftable';
    *((_QWORD *)v2 + 1) = 0LL;
    *((_QWORD *)v2 + 2) = 0LL;
    *((_QWORD *)v2 + 3) = 0LL;
    if ( (*(unsigned __int8 (__fastcall **)(char *))(*(_QWORD *)v2 + 24LL))(v2) )
    {
      *a1 = v3;
      return a1;
    }
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v3 + 8);
    operator delete(v3);
  }
  *a1 = 0LL;
  return a1;
}
