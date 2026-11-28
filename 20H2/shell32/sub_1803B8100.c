/*
 * XREFs of sub_1803B8100 @ 0x1803B8100
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateDataObject @ 0x1800128A0 (SHCreateDataObject.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_180056860 @ 0x180056860 (sub_180056860.c)
 *     SHCreateDefaultContextMenu @ 0x180076DC0 (SHCreateDefaultContextMenu.c)
 *     sub_1800DF1CC @ 0x1800DF1CC (sub_1800DF1CC.c)
 *     sub_1800E1D4C @ 0x1800E1D4C (sub_1800E1D4C.c)
 *     sub_1800E4080 @ 0x1800E4080 (sub_1800E4080.c)
 *     sub_1800E40C4 @ 0x1800E40C4 (sub_1800E40C4.c)
 *     sub_1800E42AC @ 0x1800E42AC (sub_1800E42AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     SHELL32_264 @ 0x180245DC0 (SHELL32_264.c)
 *     sub_1803B8FAC @ 0x1803B8FAC (sub_1803B8FAC.c)
 *     sub_18049B578 @ 0x18049B578 (sub_18049B578.c)
 */

__int64 __fastcall sub_1803B8100(
        __int64 a1,
        HWND a2,
        UINT a3,
        unsigned __int16 **a4,
        IID *riid,
        __int64 a6,
        void **ppv)
{
  int v10; // ebx
  unsigned __int16 *v11; // rax
  __int64 v12; // r14
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  _QWORD *v20; // rax
  int v21; // esi
  int v22; // r8d
  IID *v24; // [rsp+20h] [rbp-E0h]
  HWND v25[2]; // [rsp+40h] [rbp-C0h] BYREF
  DEFCONTEXTMENU pdcm; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v27[264]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszStart[512]; // [rsp+2B0h] [rbp+1B0h] BYREF
  char v29[1120]; // [rsp+6B0h] [rbp+5B0h] BYREF

  v25[0] = a2;
  v10 = -2147024809;
  *ppv = 0LL;
  if ( a3 && a4 )
  {
    v11 = sub_1800E1D4C(*a4);
    a2 = v25[0];
    v12 = (__int64)v11;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    v13 = *(_QWORD *)&riid->Data1 - 136427LL;
    if ( *(_QWORD *)&riid->Data1 == 136427LL )
      v13 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( !v13 )
      goto LABEL_36;
    v14 = *(_QWORD *)&riid->Data1 - 136442LL;
    if ( *(_QWORD *)&riid->Data1 == 136442LL )
      v14 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
    if ( v14 )
    {
      v15 = *(_QWORD *)&riid->Data1 - 136420LL;
      if ( *(_QWORD *)&riid->Data1 == 136420LL )
        v15 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v15 )
      {
        pdcm.hwnd = a2;
        if ( a1 == 32 )
          pdcm.pcmcb = 0LL;
        else
          pdcm.pcmcb = (IContextMenuCB *)(a1 + 24);
        pdcm.pidlFolder = *(LPCITEMIDLIST *)(a1 + 72);
        pdcm.punkAssociationInfo = 0LL;
        pdcm.cKeys = 0;
        pdcm.aKeys = 0LL;
        pdcm.psf = (IShellFolder *)(a1 & -(__int64)(a1 != 32));
        pdcm.cidl = a3;
        pdcm.apidl = (LPCITEMIDLIST *)a4;
        return (unsigned int)SHCreateDefaultContextMenu(&pdcm, riid, ppv);
      }
      v17 = *(_QWORD *)&riid->Data1 - 270LL;
      if ( *(_QWORD *)&riid->Data1 == 270LL )
        v17 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( !v17 )
        return (unsigned int)SHCreateDataObject(*(LPCITEMIDLIST *)(a1 + 72), a3, (LPCITEMIDLIST *)a4, 0LL, riid, ppv);
      v18 = *(_QWORD *)&riid->Data1 - 136448LL;
      if ( *(_QWORD *)&riid->Data1 == 136448LL )
        v18 = *(_QWORD *)riid->Data4 - 0x46000000000000C0LL;
      if ( v18 )
      {
        v19 = *(_QWORD *)&riid->Data1 - 0x4B889599973810AELL;
        if ( *(_QWORD *)&riid->Data1 == 0x4B889599973810AELL )
          v19 = *(_QWORD *)riid->Data4 + 0x25AD6A731691B262LL;
        if ( v19 )
        {
          return (unsigned int)-2147467262;
        }
        else
        {
          v20 = sub_180040F50(0x10uLL);
          if ( v20 )
          {
            v20[1] = 1LL;
            *v20 = &off_1805BE980;
          }
          else
          {
            v20 = 0LL;
          }
          *ppv = v20;
          return v20 == 0LL ? 0x8007000E : 0;
        }
      }
      else
      {
        v10 = sub_1800DF1CC(v12, pszStart);
        if ( v10 >= 0 )
          return (unsigned int)SHELL32_264(0LL, 0LL, 0LL, pszStart, riid, ppv);
      }
    }
    else
    {
LABEL_36:
      v10 = sub_1800E40C4(v12, 0, pszStart, (__int64)a4, v25, v27, 0x104u);
      if ( v10 >= 0 )
      {
        if ( !v27[0] )
          v10 = sub_1800E4080(v12, v27);
        if ( v10 >= 0 )
        {
          v21 = (int)v25[0];
          if ( !LODWORD(v25[0]) && !(unsigned __int8)sub_1803B8FAC(a1 - 32, pszStart) )
            v21 = -1;
          LODWORD(v24) = v21;
          v10 = sub_180056860(v29, 554LL, (const char *)L"%s,%d,%s", pszStart, v24, v27);
          if ( v10 >= 0 )
          {
            if ( StrChrW_0(pszStart, 0x2Cu) )
              v10 = -2147024809;
            if ( v10 >= 0 )
            {
              LOBYTE(v22) = sub_1800E42AC(v12);
              return (unsigned int)sub_18049B578((unsigned int)v29, v21, v22, (_DWORD)riid, (__int64)ppv);
            }
          }
        }
      }
    }
  }
  return (unsigned int)v10;
}
