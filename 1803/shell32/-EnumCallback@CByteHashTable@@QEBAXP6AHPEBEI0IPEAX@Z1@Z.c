/*
 * XREFs of ?EnumCallback@CByteHashTable@@QEBAXP6AHPEBEI0IPEAX@Z1@Z @ 0x180072BB0
 * Callers:
 *     SHGetFolderTypeFromCanonicalName @ 0x18008D530 (SHGetFolderTypeFromCanonicalName.c)
 *     ?GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z @ 0x1801CBC10 (-GetCategories@CBaseCategorizer@@UEAAJHPEAPEAUICategoryDescriptionArray@@@Z.c)
 *     ResetFileClassIcon @ 0x1803AF1C8 (ResetFileClassIcon.c)
 * Callees:
 *     ?s_EnumCallback@?$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z @ 0x180073190 (-s_EnumCallback@-$CStructHashTable@U_GUID@@PEAUIFolderTypeDescription@@@@CAHPEBEI0IPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CByteHashTable::EnumCallback(
        CByteHashTable *this,
        __int64 (__fastcall *a2)(const unsigned __int8 *, __int64, const unsigned __int8 *, __int64, void *),
        void *a3)
{
  __int64 v3; // rsi
  int i; // r9d
  __int64 **v8; // rbx
  const unsigned __int8 *v9; // r8
  __int64 v10; // r9
  const unsigned __int8 *v11; // rcx
  __int64 v12; // rdx
  int v13; // eax

  v3 = 0LL;
  for ( i = 1; (unsigned int)v3 < *((_DWORD *)this + 3); v3 = (unsigned int)(v3 + 1) )
  {
    if ( !i )
      break;
    v8 = *(__int64 ***)(*((_QWORD *)this + 2) + 8 * v3);
    while ( v8 )
    {
      v9 = (const unsigned __int8 *)v8 + *((unsigned int *)this + 7);
      v10 = *((unsigned int *)this + 6);
      v11 = (const unsigned __int8 *)v8 + *((unsigned int *)this + 8);
      v12 = *((unsigned int *)v8 + 2);
      if ( (char *)a2 == (char *)CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback )
        v13 = CStructHashTable<_GUID,IFolderTypeDescription *>::s_EnumCallback(v11, v12, v9, v10, a3);
      else
        v13 = a2(v11, v12, v9, v10, a3);
      v8 = (__int64 **)*v8;
      i = v13;
    }
  }
}
