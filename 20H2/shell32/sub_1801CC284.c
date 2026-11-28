/*
 * XREFs of sub_1801CC284 @ 0x1801CC284
 * Callers:
 *     sub_1801CBF90 @ 0x1801CBF90 (sub_1801CBF90.c)
 *     sub_1801EE5F0 @ 0x1801EE5F0 (sub_1801EE5F0.c)
 *     sub_1803298C0 @ 0x1803298C0 (sub_1803298C0.c)
 *     sub_18039F3DC @ 0x18039F3DC (sub_18039F3DC.c)
 *     sub_1804AF4E4 @ 0x1804AF4E4 (sub_1804AF4E4.c)
 *     sub_1805631A0 @ 0x1805631A0 (sub_1805631A0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

BOOLEAN __fastcall sub_1801CC284(PCEVENT_DESCRIPTOR EventDescriptor, int a2, __int64 a3, unsigned int a4)
{
  BOOLEAN result; // al
  unsigned int v7; // r14d
  unsigned int v8; // r9d
  __int64 v9; // rsi
  int v10; // r11d
  __int64 v11; // rdx
  bool v12; // zf
  int *v13; // rdx
  __int64 v14; // rcx
  int *v15; // rcx
  __int64 v16; // rdx
  int *v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // [rsp+20h] [rbp-E0h] BYREF
  int v21; // [rsp+24h] [rbp-DCh] BYREF
  int v22; // [rsp+28h] [rbp-D8h] BYREF
  int v23; // [rsp+2Ch] [rbp-D4h] BYREF
  void *v24; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v25[61]; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+278h] [rbp+178h] BYREF
  unsigned int v27; // [rsp+288h] [rbp+188h] BYREF

  v27 = a4;
  v26 = a2;
  result = EtwEventEnabled(RegHandle, EventDescriptor);
  if ( result )
  {
    memset(v25, 0, sizeof(v25));
    v7 = v27;
    v24 = &unk_180623968;
    v8 = 0;
    v22 = 11;
    v25[1] = &v26;
    v9 = 0LL;
    v23 = 0;
    v25[3] = &v22;
    v25[5] = &v27;
    v21 = 0;
    v20 = 48;
    v25[0] = 16LL;
    v25[2] = 4LL;
    v25[4] = 4LL;
    v25[6] = 4LL;
    while ( 1 )
    {
      v10 = 3 * v8;
      v25[6 * v8 + 8] = 4LL;
      if ( v8 >= v7 )
        break;
      v11 = a3 + 132LL * v8;
      v12 = *(_DWORD *)(v9 + a3) == 1;
      v25[2 * (unsigned int)(v10 + 4) - 1] = v11;
      if ( v12 )
        v13 = (int *)(v11 + 4);
      else
        v13 = &v21;
      v14 = 2LL * (unsigned int)(v10 + 5);
      v12 = *(_DWORD *)(v9 + a3) == 2;
      v25[v14 - 1] = v13;
      v25[v14] = 4LL;
      v15 = (int *)(a3 + 4 + 132LL * v8);
      if ( !v12 )
        v15 = &v20;
      v16 = -1LL;
      do
        ++v16;
      while ( *((_WORD *)v15 + v16) );
      if ( *(_DWORD *)(v9 + a3) != 2 )
        goto LABEL_15;
      v17 = (int *)(132LL * v8 + a3 + 4);
LABEL_16:
      ++v8;
      v19 = 2LL * (unsigned int)(v10 + 6);
      v9 += 132LL;
      v25[v19 - 1] = v17;
      LODWORD(v25[v19]) = 2 * v16 + 2;
      HIDWORD(v25[v19]) = 0;
      if ( v8 >= 9 )
        return EtwEventWrite(RegHandle, EventDescriptor, 0x1Fu, (PEVENT_DATA_DESCRIPTOR)&v24);
    }
    v25[2 * (unsigned int)(v10 + 4) - 1] = &v23;
    v18 = 2LL * (unsigned int)(v10 + 5);
    v16 = -1LL;
    v25[v18 - 1] = &v21;
    v25[v18] = 4LL;
    do
      ++v16;
    while ( *((_WORD *)&v20 + v16) );
LABEL_15:
    v17 = &v20;
    goto LABEL_16;
  }
  return result;
}
