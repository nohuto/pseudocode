/*
 * XREFs of ?Exec@CMenuDeskBar@@UEAAJPEBU_GUID@@KKPEAUtagVARIANT@@1@Z @ 0x180492F50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?SetExpandedBorder@@YAXPEAUHWND__@@H@Z @ 0x180493668 (-SetExpandedBorder@@YAXPEAUHWND__@@H@Z.c)
 *     ?_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z @ 0x180494268 (-_PositionWindow@CMenuDeskBar@@IEAAJPEAU_POINTL@@PEAU_RECTL@@K@Z.c)
 */

__int64 __fastcall CMenuDeskBar::Exec(
        CMenuDeskBar *this,
        const struct _GUID *a2,
        unsigned int a3,
        int a4,
        struct tagVARIANT *a5,
        struct tagVARIANT *a6)
{
  __int64 v10; // rax
  __int64 v12; // rax
  unsigned int v13; // eax
  __int64 v14; // r9
  unsigned int v15; // ecx
  unsigned int v16; // edx
  HWND v17; // rcx
  struct _RECTL *v18; // r8

  if ( !a2 )
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  v10 = *(_QWORD *)&IID_IDeskBarClient.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_IDeskBarClient.Data1 == *(_QWORD *)&a2->Data1 )
    v10 = *(_QWORD *)IID_IDeskBarClient.Data4 - *(_QWORD *)a2->Data4;
  if ( !v10 )
  {
    if ( a3 )
      return 2147746048LL;
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 17) + 72LL))((char *)this + 136, 1LL);
    return 0LL;
  }
  v12 = *(_QWORD *)&CGID_MENUDESKBAR.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&CGID_MENUDESKBAR.Data1 == *(_QWORD *)&a2->Data1 )
    v12 = *(_QWORD *)CGID_MENUDESKBAR.Data4 - *(_QWORD *)a2->Data4;
  if ( v12 )
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  switch ( a3 )
  {
    case 1u:
      a6->vt = 3;
      a6->lVal = *((_DWORD *)this + 50);
      return 0LL;
    case 2u:
      if ( (*((_BYTE *)this + 232) & 1) != 0 )
      {
        if ( (*((_BYTE *)this + 252) & 1) != 0 )
          v18 = (struct _RECTL *)((char *)this + 236);
        else
          v18 = 0LL;
        CMenuDeskBar::_PositionWindow(this, (struct _POINTL *)this + 21, v18, 0);
      }
      return 0LL;
    case 3u:
      v15 = *((_DWORD *)this + 63);
      if ( ((v15 >> 1) & 1) != a4 && (v15 & 4) == 0 )
      {
        v16 = v15 ^ ((unsigned __int8)v15 ^ (unsigned __int8)(2 * a4)) & 2;
        v17 = (HWND)*((_QWORD *)this + 6);
        *((_DWORD *)this + 63) = v16;
        SetExpandedBorder(v17, (v16 >> 1) & 1);
      }
      return 0LL;
  }
  if ( a3 != 4 )
  {
    if ( a3 != 5 )
      return 2147746048LL;
    *((_DWORD *)this + 64) = a4 != 0;
    SetWindowPos(*((HWND *)this + 6), 0LL, 0, 0, 0, 0, 0x36u);
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  }
  v13 = *((_DWORD *)this + 63) & 0xFFFFFFFB;
  *((_DWORD *)this + 63) = v13 | (a4 != 0 ? 4 : 0);
  if ( v13 & 4 | (a4 != 0 ? 4 : 0) )
  {
    v14 = 0x800000LL;
LABEL_23:
    SHSetWindowBits(*((_QWORD *)this + 6), 4294967280LL, 46137344LL, v14);
    return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
  }
  if ( (v13 & 2) == 0 )
  {
    v14 = 37748736LL;
    goto LABEL_23;
  }
  return MayExecForward(*((_QWORD *)this + 9), 1LL, a2, a3, a4, a5, a6);
}
