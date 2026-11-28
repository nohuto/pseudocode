/*
 * XREFs of sub_1801DA59C @ 0x1801DA59C
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801DB710 (SHInvokePrinterCommandW.c)
 * Callees:
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 */

__int64 __fastcall sub_1801DA59C(const WCHAR *a1, _QWORD *a2)
{
  HLOCAL v2; // rbx
  int v3; // edi
  unsigned __int64 v6; // rbp
  __int64 v7; // rcx
  _WORD *v8; // rcx
  int v9; // eax
  __int64 result; // rax
  int v11; // [rsp+20h] [rbp-28h]
  HLOCAL hMem; // [rsp+50h] [rbp+8h] BYREF

  v2 = 0LL;
  v3 = 0;
  hMem = 0LL;
  if ( !a1 )
    goto LABEL_11;
  if ( (unsigned __int64)a1 >= 0x10000 )
  {
    v6 = lstrlenW(a1) + 2;
    v3 = sub_1800B1060(v7, 64, v6, &hMem);
    if ( v3 >= 0 )
    {
      v2 = hMem;
      v8 = hMem;
      *(_WORD *)hMem = 110;
      v9 = sub_18007B840(v8, v6, (__int64)a1);
      goto LABEL_7;
    }
LABEL_9:
    v2 = hMem;
LABEL_10:
    LocalFree(v2);
    v2 = 0LL;
    goto LABEL_11;
  }
  v3 = sub_1800B1060((__int64)a1, 64, 0xCuLL, &hMem);
  if ( v3 < 0 )
    goto LABEL_9;
  v11 = (int)a1;
  v2 = hMem;
  v9 = sub_180056860((char *)hMem, 12LL, (const char *)L"%c%d", 105LL, v11);
LABEL_7:
  v3 = v9;
  if ( v9 < 0 )
    goto LABEL_10;
LABEL_11:
  result = (unsigned int)v3;
  *a2 = v2;
  return result;
}
