/*
 * XREFs of sub_180252DFC @ 0x180252DFC
 * Callers:
 *     sub_180251A5C @ 0x180251A5C (sub_180251A5C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180253040 @ 0x180253040 (sub_180253040.c)
 *     sub_18025319C @ 0x18025319C (sub_18025319C.c)
 *     sub_180253254 @ 0x180253254 (sub_180253254.c)
 *     sub_180253B30 @ 0x180253B30 (sub_180253B30.c)
 *     sub_180253DF4 @ 0x180253DF4 (sub_180253DF4.c)
 *     sub_180253FDC @ 0x180253FDC (sub_180253FDC.c)
 *     sub_1802543B0 @ 0x1802543B0 (sub_1802543B0.c)
 */

HRESULT __fastcall sub_180252DFC(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // r14d
  int v4; // ecx
  int v5; // ecx
  int v6; // ecx
  bool v7; // si
  HRESULT result; // eax
  unsigned int v9; // edx
  UINT v10; // r15d
  HDC v11; // rdx
  void *v12; // rcx
  tagRECT pExtentRect; // [rsp+58h] [rbp-B0h] BYREF
  RECT pRect_8; // [rsp+68h] [rbp-A0h] BYREF
  RECT pBoundingRect; // [rsp+78h] [rbp-90h] BYREF
  WCHAR Buffer[264]; // [rsp+88h] [rbp-80h] BYREF

  v1 = -1;
  v3 = 4;
  v4 = *(_DWORD *)(a1 + 168) - 1;
  if ( v4 )
  {
    v5 = v4 - 1;
    if ( v5 )
    {
      v6 = v5 - 1;
      if ( v6 )
      {
        if ( v6 == 1 )
          v1 = 4;
      }
      else
      {
        v1 = 1;
      }
    }
    else
    {
      v1 = 2;
    }
  }
  else
  {
    v1 = 6;
  }
  v7 = 0;
  pRect_8 = 0LL;
  if ( v1 != -1 )
    v7 = (int)sub_180253B30(a1, &pRect_8) >= 0;
  result = sub_180253FDC(a1);
  if ( result && *(_DWORD *)(a1 + 188) )
  {
    switch ( *(_DWORD *)(a1 + 168) )
    {
      case 2:
        v10 = 4145;
        v3 = 2;
        break;
      case 3:
        v10 = 4146;
        v3 = v9;
        break;
      case 4:
        v10 = 4149;
        break;
      default:
        goto LABEL_21;
    }
    result = sub_180253DF4(a1, &pBoundingRect);
    if ( result >= 0 )
    {
      LoadStringW(hInstance, v10, Buffer, 260);
      v11 = *(HDC *)(a1 + 120);
      v12 = *(void **)(a1 + 176);
      pExtentRect = 0LL;
      GetThemeTextExtent(v12, v11, v3, 1, Buffer, -1, 0, &pBoundingRect, &pExtentRect);
      pExtentRect.top = pBoundingRect.top;
      pExtentRect.bottom = pBoundingRect.bottom;
      sub_180253254(a1, &pRect_8, &pExtentRect);
      sub_18025319C(a1, &pRect_8, &pExtentRect, (unsigned int)(pExtentRect.right - pExtentRect.left));
      sub_1802543B0(a1, &pRect_8, &pExtentRect);
      result = sub_180253040(a1, v3, 1LL, Buffer, &pExtentRect);
    }
  }
LABEL_21:
  if ( v7 )
    return DrawThemeBackground(*(HTHEME *)(a1 + 176), *(HDC *)(a1 + 120), v1, 0, &pRect_8, 0LL);
  return result;
}
