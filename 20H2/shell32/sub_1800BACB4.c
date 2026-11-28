/*
 * XREFs of sub_1800BACB4 @ 0x1800BACB4
 * Callers:
 *     sub_180086444 @ 0x180086444 (sub_180086444.c)
 *     sub_1800BAC84 @ 0x1800BAC84 (sub_1800BAC84.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800BAD78 @ 0x1800BAD78 (sub_1800BAD78.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

void __fastcall sub_1800BACB4(__int64 a1)
{
  LPCWSTR v2; // rdi
  int v3; // eax
  unsigned __int64 v4; // rax
  int v5; // eax
  WCHAR *v6; // rdi
  _QWORD v7[6]; // [rsp+30h] [rbp-A8h] BYREF
  WCHAR String1[48]; // [rsp+60h] [rbp-78h] BYREF

  if ( !*(_BYTE *)(a1 + 8) )
  {
    v2 = *(LPCWSTR *)a1;
    if ( *(_QWORD *)a1 && *v2 )
    {
      v3 = sub_1800BAD78(*(LPCWSTR *)a1);
      *(_DWORD *)(a1 + 12) = v3;
      if ( v3 != 11 )
      {
        *(_BYTE *)(a1 + 9) = 1;
LABEL_6:
        *(_BYTE *)(a1 + 8) = 1;
        return;
      }
      v4 = -1LL;
      do
        ++v4;
      while ( v2[v4] );
      *(_BYTE *)(a1 + 9) = 1;
      if ( v4 == 40 )
      {
        if ( v2[39] == 125 )
        {
LABEL_11:
          *(_BYTE *)(a1 + 9) = 0;
          goto LABEL_6;
        }
      }
      else if ( v4 < 0x28 )
      {
        goto LABEL_6;
      }
      String1[0] = 0;
      v5 = sub_180055790(String1, 41LL, (__int64)v2);
      if ( (int)(v5 + 0x80000000) >= 0 && v5 != -2147024774 )
        goto LABEL_6;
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
          goto LABEL_6;
      }
      goto LABEL_11;
    }
    *(_WORD *)(a1 + 8) = 1;
  }
}
