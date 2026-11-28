/*
 * XREFs of sub_180252B28 @ 0x180252B28
 * Callers:
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180210E2C @ 0x180210E2C (sub_180210E2C.c)
 *     sub_180253040 @ 0x180253040 (sub_180253040.c)
 *     sub_18025311C @ 0x18025311C (sub_18025311C.c)
 *     sub_18025319C @ 0x18025319C (sub_18025319C.c)
 *     sub_180253254 @ 0x180253254 (sub_180253254.c)
 *     sub_180253B30 @ 0x180253B30 (sub_180253B30.c)
 *     sub_180253DF4 @ 0x180253DF4 (sub_180253DF4.c)
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_180254360 @ 0x180254360 (sub_180254360.c)
 *     sub_18025444C @ 0x18025444C (sub_18025444C.c)
 *     sub_180254920 @ 0x180254920 (sub_180254920.c)
 */

int __fastcall sub_180252B28(__int64 a1)
{
  _UNKNOWN **v1; // rax
  unsigned int v3; // edi
  bool v4; // r12
  __int64 v5; // rcx
  int v6; // eax
  __int64 v7; // r13
  int v8; // esi
  HDC v9; // rdx
  void *v10; // rcx
  int v11; // r9d
  char v13; // [rsp+58h] [rbp-39h]
  PWSTR v14; // [rsp+60h] [rbp-31h] BYREF
  HLOCAL hMem; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v16[16]; // [rsp+70h] [rbp-21h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-11h] BYREF
  RECT pBoundingRect; // [rsp+90h] [rbp-1h] BYREF
  tagRECT pExtentRect; // [rsp+A0h] [rbp+Fh] BYREF
  RECT pRect; // [rsp+B0h] [rbp+1Fh] BYREF
  _UNKNOWN *retaddr; // [rsp+F0h] [rbp+5Fh] BYREF

  v1 = &retaddr;
  if ( *(_DWORD *)(a1 + 208) != 8 )
  {
    v3 = sub_180254360();
    pRect = 0LL;
    v4 = (int)sub_180253B30(a1, &pRect) >= 0;
    LODWORD(v1) = sub_180253FDC(a1);
    if ( (_DWORD)v1 )
    {
      if ( *(_DWORD *)(a1 + 188) )
      {
        LODWORD(v1) = sub_180253DF4(v5, &pBoundingRect);
        if ( (int)v1 >= 0 )
        {
          SHStripMneumonicW((LPWSTR)(a1 + 732));
          SHStripMneumonicW((LPWSTR)(a1 + 212));
          v6 = sub_180210E2C((const WCHAR *)(a1 + 212), &v14, (PWSTR *)&pExtentRect, (PWSTR *)&hMem);
          v7 = *(_QWORD *)&pExtentRect.left;
          if ( v6 < 0 )
          {
            v9 = *(HDC *)(a1 + 120);
            v10 = *(void **)(a1 + 176);
            v13 = 0;
            pExtentRect = 0LL;
            GetThemeTextExtent(v10, v9, v3, 2, (LPCWSTR)(a1 + 212), -1, 0, &pBoundingRect, &pExtentRect);
            v8 = pExtentRect.right - pExtentRect.left;
          }
          else
          {
            v13 = 1;
            v8 = sub_180254920(
                   a1,
                   v3,
                   v14,
                   a1 + 732,
                   *(_QWORD *)&pExtentRect.left,
                   &pBoundingRect,
                   v17,
                   v16,
                   &pExtentRect);
          }
          if ( v8 <= pBoundingRect.right - pBoundingRect.left )
            pBoundingRect.right = pBoundingRect.left + v8;
          sub_180253254(a1, &pRect, &pBoundingRect);
          sub_180254920(a1, v3, v14, a1 + 732, v7, &pBoundingRect, v17, v16, &pExtentRect);
          sub_18025319C(a1, &pRect, &pBoundingRect, (unsigned int)v8);
          LOBYTE(v11) = v13;
          sub_18025444C(
            a1,
            (unsigned int)&pRect,
            (unsigned int)&pBoundingRect,
            v11,
            (__int64)v17,
            (__int64)v16,
            (__int64)&pExtentRect);
          if ( v13 )
          {
            sub_18025311C(a1, v3, (_DWORD)v14, a1 + 732, v7, (__int64)v17, (__int64)v16, (__int64)&pExtentRect);
            LODWORD(v1) = (unsigned int)LocalFree(hMem);
          }
          else
          {
            LODWORD(v1) = sub_180253040(a1, v3, 1LL, a1 + 212, &pBoundingRect);
          }
        }
      }
    }
    if ( v4 )
      LODWORD(v1) = DrawThemeBackground(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), v3, 0, &pRect, 0LL);
  }
  return (int)v1;
}
