/*
 * XREFs of sub_180363F54 @ 0x180363F54
 * Callers:
 *     sub_1803601A0 @ 0x1803601A0 (sub_1803601A0.c)
 * Callees:
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180363EFC @ 0x180363EFC (sub_180363EFC.c)
 *     sub_18036576C @ 0x18036576C (sub_18036576C.c)
 *     sub_180365C60 @ 0x180365C60 (sub_180365C60.c)
 *     sub_180365C84 @ 0x180365C84 (sub_180365C84.c)
 *     sub_180365E08 @ 0x180365E08 (sub_180365E08.c)
 *     sub_180366370 @ 0x180366370 (sub_180366370.c)
 */

__int64 __fastcall sub_180363F54(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v7; // rcx
  int v8; // r8d
  int v9; // eax
  int v10; // ebx
  int v11; // eax
  __int64 v12; // rcx
  _WORD *v13; // r12
  IShellFolder *v14; // r15
  unsigned __int16 *v15; // r14
  __int64 v16; // rcx
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // r8
  int v20; // edx
  int v21; // r8d
  int v22; // eax
  int v23; // r8d
  unsigned __int16 v24; // di
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  unsigned __int16 v29; // di
  int v30; // ebx
  __int64 v31; // r8
  int v32; // eax
  __int64 v33; // r13
  int v34; // edx
  int v35; // ecx
  int v36; // edx
  unsigned __int16 v37; // ax
  int v38; // ebx
  IShellFolder *v40; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v41; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+50h] [rbp-B0h] BYREF
  LPVOID Buf1; // [rsp+58h] [rbp-A8h] BYREF
  LPVOID pv; // [rsp+60h] [rbp-A0h] BYREF
  IShellFolder *psf; // [rsp+68h] [rbp-98h] BYREF
  __int64 v46; // [rsp+70h] [rbp-90h]
  WCHAR psz1[264]; // [rsp+80h] [rbp-80h] BYREF
  WCHAR psz2[264]; // [rsp+290h] [rbp+190h] BYREF

  v46 = a2;
  if ( !(unsigned int)sub_180365C60(a1, (unsigned __int16)a2)
    || v8 != *(_DWORD *)(v7 + 104)
    || (int)sub_18036576C(v7, a3, psz1) < 0
    || (int)sub_18036576C(a1, a4, psz2) < 0
    || ((v9 = StrCmpIW(psz1, psz2), v9 >= 0) ? (v10 = v9 > 0) : (v10 = 0xFFFF), !v10) )
  {
    v10 = sub_180365E08(a1, a3, 4096, 4096, (__int64)&psf, (__int64)&Buf1, &v42, 0);
    if ( v10 >= 0 )
    {
      v11 = sub_180365E08(a1, a4, 4096, 4096, (__int64)&v40, (__int64)&pv, &v41, 0);
      v13 = Buf1;
      v10 = v11;
      if ( v11 < 0 )
      {
LABEL_50:
        CoTaskMemFree(v13);
        return (unsigned int)v10;
      }
      v14 = psf;
      v15 = (unsigned __int16 *)pv;
      if ( psf == v40 )
      {
        if ( !(unsigned int)sub_180365C84(v12, a3) && !(unsigned int)sub_180365C84(v16, a4) )
        {
          v18 = sub_1800A9940(v14, v13, v17, 0x20000000) != 0;
          v20 = sub_1800A9940(v40, v15, v19, 0x20000000) != 0;
          v21 = -v20;
          if ( (*(_DWORD *)(v41 + 32) & 8) == 0 )
            v21 = v20;
          v22 = -v18;
          if ( (*(_DWORD *)(v42 + 32) & 8) == 0 )
            v22 = v18;
          v23 = v21 - v22;
          if ( v23 >= 0 )
            v24 = v23 > 0;
          else
            v24 = -1;
          v10 = v24;
        }
        if ( !v10 )
          v10 = ((__int64 (__fastcall *)(IShellFolder *, __int64, _WORD *, unsigned __int16 *))v14->lpVtbl->CompareIDs)(
                  v14,
                  v46,
                  v13,
                  v15);
        goto LABEL_49;
      }
      v25 = *(unsigned int *)(v42 + 32);
      if ( ((*(_BYTE *)(v41 + 32) ^ *(_BYTE *)(v42 + 32)) & 1) != 0 )
      {
        v10 = (unsigned __int16)(2 * (v25 & 1) - 1);
LABEL_49:
        CoTaskMemFree(v15);
        goto LABEL_50;
      }
      v26 = sub_180365C84(v25, a3);
      v29 = -1;
      if ( v26 || (unsigned int)sub_180365C84(v27, a4) )
      {
        v33 = v41;
        v10 = 0;
      }
      else
      {
        v30 = sub_1800A9940(v14, v13, v28, 0x20000000) != 0;
        v32 = sub_1800A9940(v40, v15, v31, 0x20000000);
        v33 = v41;
        v34 = -(v32 != 0);
        if ( (*(_DWORD *)(v41 + 32) & 8) == 0 )
          v34 = v32 != 0;
        v35 = -v30;
        if ( (*(_DWORD *)(v42 + 32) & 8) == 0 )
          v35 = v30;
        v36 = v34 - v35;
        if ( v36 >= 0 )
          v37 = v36 > 0;
        else
          v37 = -1;
        v10 = v37;
        v28 = 1LL;
      }
      if ( v10
        || (int)SHELL32_757((__int64)v14, (__int64)v13, v28, psz2, 0x104u) < 0
        || (int)SHELL32_757((__int64)v40, (__int64)v15, 1LL, psz1, 0x104u) < 0 )
      {
        goto LABEL_49;
      }
      v38 = StrCmpW(psz2, psz1);
      if ( !v38 )
      {
        if ( (int)SHELL32_757((__int64)v14, (__int64)v13, 32769LL, psz2, 0x104u) < 0
          || (int)SHELL32_757((__int64)v40, (__int64)v15, 32769LL, psz1, 0x104u) < 0 )
        {
          goto LABEL_47;
        }
        v38 = lstrcmpW(psz2, psz1);
        if ( !v38 )
        {
          if ( (unsigned int)sub_180366370(a1, v42, v33) )
            goto LABEL_47;
          v38 = sub_180363EFC(v13, v15);
        }
      }
      if ( v38 < 0 )
      {
LABEL_48:
        v10 = v29;
        goto LABEL_49;
      }
LABEL_47:
      v29 = v38 > 0;
      goto LABEL_48;
    }
  }
  return (unsigned int)v10;
}
