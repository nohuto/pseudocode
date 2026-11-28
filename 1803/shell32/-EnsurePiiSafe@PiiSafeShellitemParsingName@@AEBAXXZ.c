/*
 * XREFs of ?EnsurePiiSafe@PiiSafeShellitemParsingName@@AEBAXXZ @ 0x18008F3B0
 * Callers:
 *     ?Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ @ 0x18008F468 (-Get@PiiSafeShellitemParsingName@@QEBAPEBGXZ.c)
 *     ??0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z @ 0x18008F9B4 (--0PiiSafeShellitemParsingNameProperties@@AEAA@AEBVPiiSafeShellitemParsingName@@@Z.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z @ 0x180178E68 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@0@Z.c)
 *     ??0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z @ 0x180178ED4 (--0PiiSafeShellitemParsingNameEvent@@QEAA@AEAVPiiSafeShellitemParsingName@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180053C50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetShellitemNameType@PiiSafeShellitemParsingName@@CA?AW4ShellItemParsingNameType@@PEBG@Z @ 0x18008F4FC (-GetShellitemNameType@PiiSafeShellitemParsingName@@CA-AW4ShellItemParsingNameType@@PEBG@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 */

void __fastcall PiiSafeShellitemParsingName::EnsurePiiSafe(PiiSafeShellitemParsingName *this)
{
  __int64 v2; // rdi
  int ShellitemNameType; // eax
  unsigned __int64 v4; // rax
  int v5; // eax
  WCHAR *v6; // rdi
  _QWORD v7[6]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String1[48]; // [rsp+60h] [rbp-78h] BYREF

  if ( !*((_BYTE *)this + 8) )
  {
    v2 = *(_QWORD *)this;
    if ( !*(_QWORD *)this || !*(_WORD *)v2 )
    {
      *((_WORD *)this + 4) = 1;
      return;
    }
    ShellitemNameType = PiiSafeShellitemParsingName::GetShellitemNameType(*(_QWORD *)this);
    *((_DWORD *)this + 3) = ShellitemNameType;
    if ( ShellitemNameType != 11 )
    {
      *((_BYTE *)this + 9) = 1;
LABEL_11:
      *((_BYTE *)this + 8) = 1;
      return;
    }
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v2 + 2 * v4) );
    *((_BYTE *)this + 9) = 1;
    if ( v4 == 40 )
    {
      if ( *(_WORD *)(v2 + 78) == 125 )
      {
LABEL_10:
        *((_BYTE *)this + 9) = 0;
        goto LABEL_11;
      }
    }
    else if ( v4 < 0x28 )
    {
      goto LABEL_11;
    }
    String1[0] = 0;
    v5 = StringCchCopyW((char *)String1, 41LL, (char *)v2);
    if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024774 )
      goto LABEL_11;
    v7[0] = L"::{679F85CB-0220-4080-B29B-5540CC05AAB6}";
    v6 = (WCHAR *)v7;
    v7[1] = L"::{C58C4893-3BE0-4B45-ABB5-A63E4B8C8651}";
    v7[2] = L"::{17CD9488-1228-4B2F-88CE-4298E93E0966}";
    v7[3] = L"::{F942C606-0914-47AB-BE56-1321B8035096}";
    v7[4] = L"::{26EE0668-A00A-44D7-9371-BEB064C98683}";
    v7[5] = L"::{21EC2020-3AEA-1069-A2DD-08002B30309D}";
    while ( CompareStringOrdinal(String1, -1, *(LPCWCH *)v6, -1, 1) != 2 )
    {
      v6 += 4;
      if ( v6 == String1 )
        goto LABEL_11;
    }
    goto LABEL_10;
  }
}
