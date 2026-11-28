/*
 * XREFs of sub_180551D28 @ 0x180551D28
 * Callers:
 *     GsDriverEntry_0 @ 0x180551970 (GsDriverEntry_0.c)
 * Callees:
 *     sub_1800AC3C0 @ 0x1800AC3C0 (sub_1800AC3C0.c)
 *     memset @ 0x180112A6C (memset.c)
 */

void __fastcall sub_180551D28(__int64 a1)
{
  int v1; // edx
  int v3; // edx
  int v4; // eax
  _DWORD v5[22]; // [rsp+20h] [rbp-58h] BYREF

  v1 = *(_DWORD *)(a1 + 344);
  if ( (v1 & 1) != 0 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 216LL) + 120LL) & 0x10000) != 0 )
    {
      if ( (v1 & 4) != 0 )
        goto LABEL_8;
      SendMessageW(*(HWND *)(a1 + 16), 0x416u, 0LL, 0LL);
      *(_DWORD *)(a1 + 344) |= 4u;
    }
    else
    {
      if ( (v1 & 4) == 0 )
        goto LABEL_8;
      memset(v5, 0, 0x50uLL);
      v5[0] = 80;
      v5[2] = 2048;
      sub_1800AC3C0(a1, 0, (__int64)v5);
      *(_DWORD *)(a1 + 344) &= ~4u;
    }
    v1 = *(_DWORD *)(a1 + 344);
  }
LABEL_8:
  if ( (v1 & 2) != 0 )
  {
    v3 = v1 & 8;
    if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 224LL) + 120LL) & 0x10000) != 0 )
    {
      if ( !v3 )
      {
        v4 = SendMessageW(*(HWND *)(a1 + 16), 0x418u, 0LL, 0LL);
        SendMessageW(*(HWND *)(a1 + 16), 0x416u, v4 - 1, 0LL);
        *(_DWORD *)(a1 + 344) |= 8u;
      }
    }
    else if ( v3 )
    {
      memset(v5, 0, 0x50uLL);
      v5[0] = 80;
      v5[2] = 1;
      sub_1800AC3C0(a1, -1, (__int64)v5);
      *(_DWORD *)(a1 + 344) &= ~8u;
    }
  }
}
