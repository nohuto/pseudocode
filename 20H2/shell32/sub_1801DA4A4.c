/*
 * XREFs of sub_1801DA4A4 @ 0x1801DA4A4
 * Callers:
 *     SHInvokePrinterCommandW @ 0x1801DB710 (SHInvokePrinterCommandW.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_1800B1060 @ 0x1800B1060 (sub_1800B1060.c)
 */

__int64 __fastcall sub_1801DA4A4(LPCWSTR lpString, const WCHAR *a2, _QWORD *a3)
{
  const WCHAR *v3; // rbp
  int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rsi
  int v9; // eax
  _WORD *v10; // rbx
  int v11; // edi
  __int64 result; // rax
  HLOCAL hMem; // [rsp+48h] [rbp+10h] BYREF

  v3 = a2;
  if ( !a2 )
    v3 = &pszStart;
  v6 = lstrlenW(v3);
  v7 = (unsigned int)(v6 + lstrlenW(lpString) + 1);
  v8 = (int)v7;
  v9 = sub_1800B1060(v7, 64, (int)v7, &hMem);
  v10 = hMem;
  v11 = v9;
  if ( v9 < 0
    || (v11 = sub_180055790(hMem, v8, (__int64)lpString), v11 < 0)
    || (v11 = sub_18007B840(v10, v8, (__int64)v3), v11 < 0) )
  {
    LocalFree(v10);
    v10 = 0LL;
  }
  result = (unsigned int)v11;
  *a3 = v10;
  return result;
}
