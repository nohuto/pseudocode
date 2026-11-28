/*
 * XREFs of sub_180558328 @ 0x180558328
 * Callers:
 *     sub_1802AE718 @ 0x1802AE718 (sub_1802AE718.c)
 *     sub_18050A0D0 @ 0x18050A0D0 (sub_18050A0D0.c)
 * Callees:
 *     sub_1802AE938 @ 0x1802AE938 (sub_1802AE938.c)
 *     sub_180557CE4 @ 0x180557CE4 (sub_180557CE4.c)
 *     sub_180557D64 @ 0x180557D64 (sub_180557D64.c)
 */

__int64 __fastcall sub_180558328(void *a1, _QWORD *a2)
{
  int v3; // ebx
  NTSTATUS v4; // eax
  NTSTATUS v5; // eax
  unsigned int v6; // r8d
  unsigned __int64 v7; // rsi
  _WORD *v8; // rdi
  __int64 v9; // r8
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
    PolicyHandle = 0LL;
    memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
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
      v8 = CoTaskMemAlloc(v6);
      if ( v8 )
      {
        if ( Names->DomainIndex < 0 )
        {
          *v8 = 0;
          goto LABEL_12;
        }
        v3 = sub_1802AE938(
               v8,
               (unsigned int)v7,
               (__int64)ReferencedDomains->Domains[Names->DomainIndex].Name.Buffer,
               ReferencedDomains->Domains[Names->DomainIndex].Name.Length);
        if ( v3 >= 0 )
        {
          v3 = sub_180557D64((__int64)v8, (unsigned int)v7, v9);
LABEL_12:
          if ( v3 >= 0 )
          {
            v3 = sub_180557CE4((__int64)v8, v7, (__int64)Names->Name.Buffer, Names->Name.Length);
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
