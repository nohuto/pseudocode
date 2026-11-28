/*
 * XREFs of sub_180014360 @ 0x180014360
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001446C @ 0x18001446C (sub_18001446C.c)
 *     sub_18001479C @ 0x18001479C (sub_18001479C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180014360(__int64 a1, HDC a2)
{
  HDC v3; // rcx
  HGDIOBJ v5; // rbx
  int v6; // ecx
  unsigned int v7; // edx
  unsigned int v8; // eax
  int v9; // edx
  HDC CompatibleDC; // rax
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  _QWORD v13[5]; // [rsp+28h] [rbp-48h] BYREF
  int v14; // [rsp+50h] [rbp-20h]
  __int128 v15; // [rsp+58h] [rbp-18h] BYREF

  v12 = 0LL;
  v3 = *(HDC *)(a1 + 88);
  if ( v3 || (CompatibleDC = CreateCompatibleDC(a2), *(_QWORD *)(a1 + 88) = CompatibleDC, (v3 = CompatibleDC) != 0LL) )
  {
    v5 = SelectObject(v3, *(HGDIOBJ *)(a1 + 80));
    v6 = *(_DWORD *)(a1 + 20) + *(_DWORD *)(a1 + 68);
    v7 = *(_DWORD *)(a1 + 96);
    v15 = *(_OWORD *)(a1 + 28);
    DWORD2(v15) = v6;
    HIDWORD(v15) = *(_DWORD *)(a1 + 24) + *(_DWORD *)(a1 + 72);
    v13[1] = *(_QWORD *)(a1 + 88);
    v13[0] = a2;
    v8 = sub_18001479C(v7);
    v14 = v9;
    v13[2] = (char *)&unk_1805F8F00 + 16 * v8;
    v13[4] = &v15;
    v13[3] = a1 + 12;
    sub_18001446C(v13);
    SelectObject(*(HDC *)(a1 + 88), v5);
  }
  sub_180005630(&v12);
  return 0LL;
}
