/*
 * XREFs of sub_1802208D0 @ 0x1802208D0
 * Callers:
 *     sub_18021FE14 @ 0x18021FE14 (sub_18021FE14.c)
 *     sub_180427E70 @ 0x180427E70 (sub_180427E70.c)
 * Callees:
 *     sub_1802224AC @ 0x1802224AC (sub_1802224AC.c)
 *     sub_180222528 @ 0x180222528 (sub_180222528.c)
 *     sub_180222744 @ 0x180222744 (sub_180222744.c)
 */

__int64 __fastcall sub_1802208D0(__int64 a1, WCHAR *a2, DWORD a3, BOOL *a4)
{
  WCHAR *v4; // r14
  BOOL VolumeInformationW; // ebp
  unsigned int v10; // edi

  v4 = (WCHAR *)(a1 + 148);
  *(_WORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 144) = 0;
  *(_WORD *)(a1 + 668) = 0;
  *(_QWORD *)(a1 + 124) = 0LL;
  *(_DWORD *)(a1 + 112) = 1;
  *(_DWORD *)(a1 + 832) = 1;
  VolumeInformationW = 0;
  *(_QWORD *)(a1 + 688) = 0LL;
  *(_DWORD *)(a1 + 788) = 0;
  *(_DWORD *)(a1 + 840) = 0;
  v10 = sub_180222744();
  if ( !v10 )
  {
    sub_1802224AC(a1);
    sub_180222528(a1);
    if ( *(_DWORD *)(a1 + 788) )
      VolumeInformationW = GetVolumeInformationW((LPCWSTR)(a1 + 670), v4, 0x104u, 0LL, 0LL, 0LL, a2, a3);
    else
      v10 = -2147219719;
  }
  if ( a4 )
    *a4 = VolumeInformationW;
  return v10;
}
