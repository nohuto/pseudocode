/*
 * XREFs of sub_18010E720 @ 0x18010E720
 * Callers:
 *     sub_1800869BC @ 0x1800869BC (sub_1800869BC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

char __fastcall sub_18010E720(char *a1)
{
  char *v1; // rsi
  PWSTR *v2; // rdi
  char *v3; // r15
  unsigned int v4; // r14d
  PWSTR v5; // r12
  char result; // al
  DWORD LastError; // ebx
  __int128 v8; // [rsp+20h] [rbp-E0h] BYREF
  char v9; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v10; // [rsp+34h] [rbp-CCh]
  char v11; // [rsp+44h] [rbp-BCh]
  __int128 v12; // [rsp+48h] [rbp-B8h]
  char v13; // [rsp+58h] [rbp-A8h]
  __int128 v14; // [rsp+5Ch] [rbp-A4h]
  char v15; // [rsp+6Ch] [rbp-94h]
  __int128 v16; // [rsp+70h] [rbp-90h]
  char v17; // [rsp+80h] [rbp-80h]
  KNOWNFOLDERID v18; // [rsp+84h] [rbp-7Ch]
  char v19; // [rsp+94h] [rbp-6Ch]
  KNOWNFOLDERID v20; // [rsp+98h] [rbp-68h]
  char v21; // [rsp+A8h] [rbp-58h]
  KNOWNFOLDERID v22; // [rsp+ACh] [rbp-54h]
  char v23; // [rsp+BCh] [rbp-44h]
  KNOWNFOLDERID v24; // [rsp+C0h] [rbp-40h]
  char v25; // [rsp+D0h] [rbp-30h]
  __int128 v26; // [rsp+D4h] [rbp-2Ch]
  char v27; // [rsp+E4h] [rbp-1Ch]
  __int128 v28; // [rsp+E8h] [rbp-18h]
  char v29; // [rsp+F8h] [rbp-8h]
  __int128 v30; // [rsp+FCh] [rbp-4h]
  char v31; // [rsp+10Ch] [rbp+Ch]
  __int128 v32; // [rsp+110h] [rbp+10h]
  char v33; // [rsp+120h] [rbp+20h]
  KNOWNFOLDERID v34; // [rsp+124h] [rbp+24h]
  char v35; // [rsp+134h] [rbp+34h]
  KNOWNFOLDERID v36; // [rsp+138h] [rbp+38h]
  char v37; // [rsp+148h] [rbp+48h]
  KNOWNFOLDERID v38; // [rsp+14Ch] [rbp+4Ch]
  char v39; // [rsp+15Ch] [rbp+5Ch]
  KNOWNFOLDERID v40; // [rsp+160h] [rbp+60h]
  char v41; // [rsp+170h] [rbp+70h]
  __int128 v42; // [rsp+174h] [rbp+74h]
  char v43; // [rsp+184h] [rbp+84h]
  __int128 v44; // [rsp+188h] [rbp+88h]
  char v45; // [rsp+198h] [rbp+98h]
  __int128 v46; // [rsp+19Ch] [rbp+9Ch]
  char v47; // [rsp+1ACh] [rbp+ACh]
  __int128 v48; // [rsp+1B0h] [rbp+B0h]
  char v49; // [rsp+1C0h] [rbp+C0h]
  __int128 v50; // [rsp+1C4h] [rbp+C4h]
  char v51; // [rsp+1D4h] [rbp+D4h]
  __int128 v52; // [rsp+1D8h] [rbp+D8h]
  char v53; // [rsp+1E8h] [rbp+E8h]
  __int128 v54; // [rsp+1ECh] [rbp+ECh]
  char v55; // [rsp+1FCh] [rbp+FCh]

  v1 = a1;
  v9 = 51;
  v8 = xmmword_1806119E8;
  v11 = 52;
  v13 = 53;
  v10 = xmmword_1806119D8;
  v15 = 54;
  v17 = 50;
  v12 = xmmword_1806119C8;
  v19 = 11;
  v21 = 110;
  v14 = xmmword_1806119B8;
  v23 = 111;
  v25 = 112;
  v16 = xmmword_1806119A8;
  v27 = 113;
  v29 = 114;
  v18 = stru_1805F44C0;
  v31 = 115;
  v33 = 116;
  v20 = stru_1805FD360;
  v35 = 117;
  v37 = 118;
  v22 = stru_1805FCEE8;
  v39 = 22;
  v41 = 23;
  v24 = stru_180611998;
  v43 = 24;
  v45 = 25;
  v26 = xmmword_180611988;
  v47 = 26;
  v49 = 27;
  v28 = xmmword_180610AB0;
  v51 = 28;
  v53 = 29;
  v30 = xmmword_180610AA0;
  v55 = 30;
  v32 = xmmword_180610A90;
  v34 = stru_1805F4A08;
  v36 = stru_1805FCED8;
  v38 = stru_1805FCEC8;
  v40 = stru_1805FCBE8;
  v42 = xmmword_180610A80;
  v44 = xmmword_180611978;
  v46 = xmmword_1805FCE98;
  v48 = xmmword_1805FCE88;
  v50 = xmmword_1805FCE78;
  v52 = xmmword_180611968;
  v54 = xmmword_180611958;
  memset(a1, 0, 0x320uLL);
  v2 = (PWSTR *)(v1 + 800);
  memset(v1 + 800, 0, 0x190uLL);
  *((_DWORD *)v1 + 300) = 24;
  v3 = &v9;
  v4 = 0;
  do
  {
    v5 = *v2;
    if ( *v2 )
    {
      LastError = GetLastError();
      CoTaskMemFree(v5);
      SetLastError(LastError);
    }
    *v2 = 0LL;
    if ( SHGetKnownFolderPath_0((const KNOWNFOLDERID *const)((char *)&v8 + 20 * (int)v4), 0x4100u, 0LL, v2) >= 0 )
      *(_QWORD *)v1 = *v2;
    result = *v3;
    ++v4;
    v1[8] = *v3;
    ++v2;
    v1 += 16;
    v3 += 20;
  }
  while ( v4 < 0x18 );
  return result;
}
