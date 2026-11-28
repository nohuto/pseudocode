/*
 * XREFs of ?ReadFromRegistry@@YAKQEAG@Z @ 0x140066D88
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x140066C04 (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x140001EA0 (__security_check_cookie.c)
 *     memset_0 @ 0x14000613C (memset_0.c)
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140065D1C (-DbgPrintfW@@YAXKPEBGZZ.c)
 */

__int64 __fastcall ReadFromRegistry(const WCHAR *a1)
{
  unsigned __int32 ValueW; // edi
  unsigned int v3; // ecx
  int v4; // edx
  __int64 v5; // rdx
  _OWORD *v6; // rcx
  WCHAR *v7; // rax
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int64 v16; // [rsp+20h] [rbp-848h]
  DWORD pcbData[4]; // [rsp+40h] [rbp-828h] BYREF
  _BYTE pvData[2048]; // [rsp+50h] [rbp-818h] BYREF

  memset_0(pvData, 0, sizeof(pvData));
  pcbData[0] = 1024;
  ValueW = RegGetValueW(
             HKEY_LOCAL_MACHINE,
             L"SYSTEM\\CurrentControlSet\\Control\\EAS",
             L"ThirdPartyEncryptionProviderPath",
             2u,
             0LL,
             pvData,
             pcbData);
  if ( ValueW )
  {
    v3 = 1;
    a1 = &pPassword;
    v4 = 94;
  }
  else
  {
    v5 = 16LL;
    v6 = pvData;
    v7 = (WCHAR *)a1;
    do
    {
      v8 = v6[1];
      *(_OWORD *)v7 = *v6;
      v9 = v6[2];
      *((_OWORD *)v7 + 1) = v8;
      v10 = v6[3];
      *((_OWORD *)v7 + 2) = v9;
      v11 = v6[4];
      *((_OWORD *)v7 + 3) = v10;
      v12 = v6[5];
      *((_OWORD *)v7 + 4) = v11;
      v13 = v6[6];
      *((_OWORD *)v7 + 5) = v12;
      v14 = v6[7];
      v6 += 8;
      *((_OWORD *)v7 + 6) = v13;
      v7 += 64;
      *((_OWORD *)v7 - 1) = v14;
      --v5;
    }
    while ( v5 );
    v3 = 4;
    v4 = 98;
  }
  LODWORD(v16) = v4;
  DbgPrintfW(
    v3,
    (size_t *)L"(0x%08x) %ws:%u : %ws:%ws\n",
    ValueW,
    L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
    v16,
    L"RegGetValueW(ThirdPartyEncryptionProviderPath)",
    a1);
  return ValueW;
}
