/*
 * XREFs of sub_180253500 @ 0x180253500
 * Callers:
 *     sub_180250DC0 @ 0x180250DC0 (sub_180250DC0.c)
 *     sub_180253794 @ 0x180253794 (sub_180253794.c)
 * Callees:
 *     sub_180003718 @ 0x180003718 (sub_180003718.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180253994 @ 0x180253994 (sub_180253994.c)
 *     sub_1802539C4 @ 0x1802539C4 (sub_1802539C4.c)
 *     sub_180253AFC @ 0x180253AFC (sub_180253AFC.c)
 *     sub_180253D3C @ 0x180253D3C (sub_180253D3C.c)
 *     sub_180253FFC @ 0x180253FFC (sub_180253FFC.c)
 *     sub_180254614 @ 0x180254614 (sub_180254614.c)
 */

void __fastcall sub_180253500(__int64 a1)
{
  int v1; // edi
  __int64 v3; // rcx
  int v4; // eax
  __int64 v5; // rdx
  bool v6; // zf
  int v7; // edi
  unsigned __int16 v8; // ax
  int v9; // eax
  unsigned __int16 v10; // ax
  unsigned int v11; // eax
  unsigned __int16 v12; // ax
  unsigned int v13; // eax
  __int64 v14; // rcx
  _OWORD *v15; // rax
  _OWORD *v16; // rdi
  __int64 v17; // rax
  _OWORD *v18; // rcx
  __int128 v19; // xmm1
  STGMEDIUM hMem; // [rsp+20h] [rbp-40h] BYREF
  __int16 v21; // [rsp+38h] [rbp-28h] BYREF
  __int64 v22; // [rsp+40h] [rbp-20h]
  int v23; // [rsp+48h] [rbp-18h]
  int v24; // [rsp+4Ch] [rbp-14h]
  int v25; // [rsp+50h] [rbp-10h]

  v1 = *(_DWORD *)(a1 + 192);
  v3 = *(_QWORD *)(a1 + 160);
  if ( v3 )
  {
    v4 = sub_180003718(v3, (unsigned __int16)word_1806D68FC, 0);
    v5 = *(_QWORD *)(a1 + 160);
    LODWORD(v3) = v4;
  }
  else
  {
    v5 = 0LL;
  }
  *(_DWORD *)(a1 + 192) = v3;
  v6 = v1 == (_DWORD)v3;
  v7 = *(_DWORD *)(a1 + 196);
  *(_DWORD *)(a1 + 1256) |= !v6;
  if ( v5 )
  {
    v8 = sub_180253D3C();
    v9 = sub_180003718(*(_QWORD *)(a1 + 160), v8, 0);
  }
  else
  {
    v9 = 0;
  }
  *(_DWORD *)(a1 + 196) = v9;
  if ( v7 && !v9 && *(_QWORD *)(a1 + 160) )
  {
    sub_180253994(a1);
    v10 = sub_1802539C4();
    v11 = sub_180003718(*(_QWORD *)(a1 + 160), v10, 0);
    *(_QWORD *)(a1 + 88) = v11;
    if ( v11 )
    {
      sub_180254614(a1, *(_QWORD *)(a1 + 160));
      sub_180253994(a1);
      sub_180253FFC(a1, *(_QWORD *)(a1 + 160));
    }
    *(_DWORD *)(a1 + 1256) = 1;
    v12 = sub_180253AFC();
    v13 = sub_180003718(*(_QWORD *)(a1 + 160), v12, 0);
    if ( v13 )
      SendMessageW((HWND)v13, 0x403u, 0LL, 0LL);
  }
  v22 = 0LL;
  v24 = -1;
  v14 = *(_QWORD *)(a1 + 160);
  v21 = word_1806D6900;
  v23 = 1;
  v25 = 1;
  memset(&hMem, 0, sizeof(hMem));
  if ( v14 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v14 + 24LL))(v14, &v21, &hMem) >= 0 )
  {
    v15 = GlobalLock(hMem.hBitmap);
    v16 = v15;
    if ( v15 )
    {
      if ( !*(_DWORD *)(a1 + 1252) || memcmp(v15, (const void *)(a1 + 208), 0x414uLL) )
      {
        v17 = 8LL;
        *(_DWORD *)(a1 + 1256) = 1;
        v18 = (_OWORD *)(a1 + 208);
        do
        {
          *v18 = *v16;
          v18[1] = v16[1];
          v18[2] = v16[2];
          v18[3] = v16[3];
          v18[4] = v16[4];
          v18[5] = v16[5];
          v18[6] = v16[6];
          v18 += 8;
          v19 = v16[7];
          v16 += 8;
          *(v18 - 1) = v19;
          --v17;
        }
        while ( v17 );
        *v18 = *v16;
        *((_DWORD *)v18 + 4) = *((_DWORD *)v16 + 4);
        *(_DWORD *)(a1 + 1252) = 1;
      }
      GlobalUnlock(hMem.hBitmap);
    }
    ReleaseStgMedium(&hMem);
  }
}
