/*
 * XREFs of SHTranslateSIDToName @ 0x18052D344
 * Callers:
 *     ?SHIsCurrentAccountDomainUser@@YA_NXZ @ 0x18027DF84 (-SHIsCurrentAccountDomainUser@@YA_NXZ.c)
 *     ?SHIsAccountGuest@@YAHPEBG@Z @ 0x1804E1A80 (-SHIsAccountGuest@@YAHPEBG@Z.c)
 * Callees:
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?StringCbCopyNW@@YAJPEAG_KPEBG1@Z @ 0x18027E1A8 (-StringCbCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatNW@@YAJPEAG_KPEBG1@Z @ 0x18052CD00 (-StringCbCatNW@@YAJPEAG_KPEBG1@Z.c)
 *     ?StringCbCatW@@YAJPEAG_KPEBG@Z @ 0x18052CD80 (-StringCbCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall SHTranslateSIDToName(void *a1, unsigned __int16 **a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // rsi
  unsigned __int16 *v8; // rdi
  const unsigned __int16 *v9; // r8
  size_t v10; // r9
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+30h] [rbp-38h] BYREF
  PSID Sids; // [rsp+A0h] [rbp+38h] BYREF
  PLSA_TRANSLATED_NAME Names; // [rsp+A8h] [rbp+40h] BYREF
  PLSA_REFERENCED_DOMAIN_LIST ReferencedDomains; // [rsp+B0h] [rbp+48h] BYREF
  PVOID PolicyHandle; // [rsp+B8h] [rbp+50h] BYREF

  Sids = a1;
  *a2 = 0LL;
  v3 = -2147024809;
  if ( a1 )
  {
    memset_0(&ObjectAttributes, 0, sizeof(ObjectAttributes));
    PolicyHandle = 0LL;
    v4 = LsaOpenPolicy(0LL, &ObjectAttributes, 0x800u, &PolicyHandle);
    v3 = v4 | 0x10000000;
    if ( v4 >= 0 )
    {
      ReferencedDomains = 0LL;
      Names = 0LL;
      v5 = LsaLookupSids(PolicyHandle, 1u, &Sids, &ReferencedDomains, &Names);
      v3 = v5 | 0x10000000;
      if ( v5 < 0 )
      {
LABEL_18:
        LsaFreeMemory(ReferencedDomains);
        LsaFreeMemory(Names);
        LsaClose(PolicyHandle);
        return (unsigned int)v3;
      }
      if ( (unsigned int)(Names->Use - 7) <= 1 )
      {
        v3 = -2147467259;
        goto LABEL_18;
      }
      v6 = Names->Name.Length + 2;
      if ( Names->DomainIndex >= 0 )
        v6 = ReferencedDomains->Domains[Names->DomainIndex].Name.Length + Names->Name.Length + 4;
      v7 = v6;
      v8 = (unsigned __int16 *)CoTaskMemAlloc(v6);
      if ( v8 )
      {
        if ( Names->DomainIndex < 0 )
        {
          *v8 = 0;
          goto LABEL_12;
        }
        v3 = StringCbCopyNW(
               v8,
               (unsigned int)v7,
               (size_t *)ReferencedDomains->Domains[Names->DomainIndex].Name.Buffer,
               ReferencedDomains->Domains[Names->DomainIndex].Name.Length);
        if ( v3 >= 0 )
        {
          v3 = StringCbCatW(v8, (unsigned int)v7, v9, v10);
LABEL_12:
          if ( v3 >= 0 )
          {
            v3 = StringCbCatNW(v8, v7, Names->Name.Buffer, Names->Name.Length);
            if ( v3 >= 0 )
            {
              *a2 = v8;
              v8 = 0LL;
            }
          }
        }
      }
      else
      {
        v3 = -2147024882;
      }
      CoTaskMemFree(v8);
      goto LABEL_18;
    }
  }
  return (unsigned int)v3;
}
