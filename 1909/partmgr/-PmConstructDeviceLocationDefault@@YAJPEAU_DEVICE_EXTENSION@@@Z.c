/*
 * XREFs of ?PmConstructDeviceLocationDefault@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x1C0022850
 * Callers:
 *     ?PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1C001F3A8 (-PmConstructDeviceLocation@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     RtlStringCbCopyW @ 0x1C00077B4 (RtlStringCbCopyW.c)
 *     RtlStringCbPrintfW @ 0x1C0009ED4 (RtlStringCbPrintfW.c)
 *     RtlStringCbCatW @ 0x1C0009F2C (RtlStringCbCatW.c)
 *     __security_check_cookie @ 0x1C000ACA0 (__security_check_cookie.c)
 *     memset @ 0x1C000B480 (memset.c)
 */

__int64 __fastcall PmConstructDeviceLocationDefault(struct _DEVICE_EXTENSION *a1)
{
  unsigned int v2; // eax
  __int64 v3; // r9
  unsigned int v4; // edi
  size_t v5; // rdx
  size_t v6; // rdx
  int v7; // ecx
  __int64 v8; // rax
  SIZE_T v9; // r14
  wchar_t *PoolWithTag; // rax
  const WCHAR *v11; // rsi
  __int64 v13; // [rsp+20h] [rbp-E0h]
  wchar_t pszDest[128]; // [rsp+30h] [rbp-D0h] BYREF
  wchar_t pszSrc[128]; // [rsp+130h] [rbp+30h] BYREF

  memset(pszDest, 0, sizeof(pszDest));
  memset(pszSrc, 0, sizeof(pszSrc));
  v2 = *((_DWORD *)a1 + 103);
  v3 = *((unsigned int *)a1 + 104);
  v4 = 0;
  if ( v2 == -1 )
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"Integrated : Adapter %u", v3);
  else
    RtlStringCbPrintfW(pszDest, 0x100uLL, L"PCI Slot %u : Adapter %u", v2, v3);
  RtlStringCbCatW(pszSrc, v5, pszDest);
  v7 = *(_DWORD *)(*((_QWORD *)a1 + 29) + 28LL);
  if ( v7 != 1 )
  {
    if ( v7 <= 1 )
      goto LABEL_22;
    if ( v7 <= 3 )
    {
      LODWORD(v13) = *((_DWORD *)a1 + 107);
      RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Channel %u : Device %u", *((unsigned int *)a1 + 106), v13);
      goto LABEL_8;
    }
    if ( v7 > 6 && v7 != 8 )
    {
      if ( v7 == 7 )
      {
LABEL_20:
        RtlStringCbPrintfW(pszDest, 0x100uLL, L" : Port %u", *((unsigned int *)a1 + 105));
        goto LABEL_8;
      }
      if ( v7 != 10 )
      {
        if ( v7 == 11 )
          goto LABEL_20;
LABEL_22:
        pszDest[0] = 0;
        goto LABEL_8;
      }
    }
  }
  LODWORD(v13) = *((_DWORD *)a1 + 106);
  RtlStringCbPrintfW(
    pszDest,
    0x100uLL,
    L" : Port %u : Target %u : LUN %u",
    *((unsigned int *)a1 + 105),
    v13,
    *((_DWORD *)a1 + 107));
LABEL_8:
  RtlStringCbCatW(pszSrc, v6, pszDest);
  v8 = -1LL;
  do
    ++v8;
  while ( pszSrc[v8] );
  v9 = (unsigned int)(2 * v8 + 2);
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag((POOL_TYPE)512, v9, 0x42496D50u);
  v11 = (const WCHAR *)PoolWithTag;
  if ( PoolWithTag )
  {
    RtlStringCbCopyW(PoolWithTag, (unsigned int)v9, pszSrc);
    RtlInitUnicodeString((PUNICODE_STRING)a1 + 27, v11);
  }
  else
  {
    return (unsigned int)-1073741670;
  }
  return v4;
}
