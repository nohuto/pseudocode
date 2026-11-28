/*
 * XREFs of sub_180253254 @ 0x180253254
 * Callers:
 *     sub_180252B28 @ 0x180252B28 (sub_180252B28.c)
 *     sub_180252DFC @ 0x180252DFC (sub_180252DFC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180253D70 @ 0x180253D70 (sub_180253D70.c)
 */

int __fastcall sub_180253254(__int64 a1, tagRECT *a2, tagRECT *a3)
{
  LONG SystemMetrics; // r15d
  LONG v7; // r14d
  int v8; // ebx
  LONG v9; // ebx
  int v10; // esi
  int result; // eax
  HWND v12; // rcx
  LONG v13; // esi
  LONG left; // edx
  int v15; // eax
  int v16; // eax
  int v17; // edx
  int v18; // ebx
  LONG top; // r8d
  int v20; // eax
  int v21; // eax
  int v22; // esi
  __int64 v23; // [rsp+20h] [rbp-40h]
  tagRECT rc; // [rsp+30h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-20h] BYREF

  sub_180253D70(a1, a2, a3, &rc);
  v23 = *(_QWORD *)&rc.left;
  SystemMetrics = GetSystemMetrics(76);
  v7 = GetSystemMetrics(77);
  v8 = GetSystemMetrics(78);
  v9 = GetSystemMetrics(76) + v8;
  v10 = GetSystemMetrics(79);
  result = GetSystemMetrics(77);
  v12 = *(HWND *)(a1 + 48);
  v13 = result + v10;
  if ( v12 )
  {
    GetWindowRect(v12, &Rect);
    if ( *(int *)(a1 + 152) > 0 )
      OffsetRect(&rc, -rc.left, 0);
    if ( *(int *)(a1 + 156) > 0 )
      OffsetRect(&rc, 0, -rc.top);
    OffsetRect(&rc, Rect.left, Rect.top);
    if ( rc.right > v9 )
      OffsetRect(&rc, v9 - rc.right, 0);
    if ( rc.bottom > v13 )
      OffsetRect(&rc, 0, v13 - rc.bottom);
    if ( rc.left < SystemMetrics )
      OffsetRect(&rc, SystemMetrics - rc.left, 0);
    if ( rc.top < v7 )
      OffsetRect(&rc, 0, v7 - rc.top);
    OffsetRect(&rc, -Rect.left, -Rect.top);
    left = rc.left;
    v15 = *(_DWORD *)(a1 + 152);
    if ( rc.left >= 0 )
    {
      if ( v15 <= 0 || (v18 = v9 - rc.right - Rect.left, v18 <= 0) )
      {
LABEL_23:
        top = rc.top;
        v20 = *(_DWORD *)(a1 + 156);
        if ( rc.top >= 0 )
        {
          if ( v20 <= 0 )
            goto LABEL_29;
          v22 = v13 - rc.bottom - Rect.top;
          if ( v22 <= 0 )
            goto LABEL_29;
          v21 = v20 - v22;
        }
        else
        {
          v21 = v20 - rc.top;
        }
        *(_DWORD *)(a1 + 156) = v21;
        OffsetRect(&rc, 0, -top);
        top = rc.top;
LABEL_29:
        OffsetRect(a2, rc.left - v23, top - HIDWORD(v23));
        return OffsetRect(a3, rc.left - v23, rc.top - HIDWORD(v23));
      }
      if ( v18 > v15 )
      {
        *(_DWORD *)(a1 + 152) = 0;
        v17 = v18;
        goto LABEL_22;
      }
      left = rc.left;
      v16 = v15 - v18;
    }
    else
    {
      v16 = v15 - rc.left;
    }
    *(_DWORD *)(a1 + 152) = v16;
    v17 = -left;
LABEL_22:
    OffsetRect(&rc, v17, 0);
    goto LABEL_23;
  }
  return result;
}
