/*
 * XREFs of sub_18050CB00 @ 0x18050CB00
 * Callers:
 *     <none>
 * Callees:
 *     sub_180034B1C @ 0x180034B1C (sub_180034B1C.c)
 *     sub_18050C56C @ 0x18050C56C (sub_18050C56C.c)
 */

__int64 __fastcall sub_18050CB00(__int64 a1, SHSTOCKICONID a2, int a3)
{
  HDC CompatibleDC; // rax
  HDC v6; // rbx
  HGDIOBJ v7; // rsi
  HGDIOBJ v8; // r14
  HGDIOBJ h; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  if ( a3 )
  {
    v11 = 0x10000000100LL;
    CompatibleDC = CreateCompatibleDC(0LL);
    v6 = CompatibleDC;
    if ( CompatibleDC )
    {
      if ( (int)sub_180034B1C(CompatibleDC, (LONG *)&v11, 0LL, (HBITMAP *)&h) >= 0 )
      {
        v7 = h;
        v8 = SelectObject(v6, h);
        if ( (int)sub_18050C56C(a2, &pszStart, (__int64)v6, v11) < 0 )
          DeleteObject(v7);
        else
          *(_QWORD *)(a1 + 112) = v7;
        SelectObject(v6, v8);
      }
      DeleteDC(v6);
    }
  }
  else
  {
    *(_DWORD *)(a1 + 80) = a2;
  }
  return 0LL;
}
