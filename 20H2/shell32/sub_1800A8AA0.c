/*
 * XREFs of sub_1800A8AA0 @ 0x1800A8AA0
 * Callers:
 *     sub_1800A8890 @ 0x1800A8890 (sub_1800A8890.c)
 *     sub_180200764 @ 0x180200764 (sub_180200764.c)
 *     sub_18022B284 @ 0x18022B284 (sub_18022B284.c)
 *     sub_18027221C @ 0x18027221C (sub_18027221C.c)
 *     sub_1802F9668 @ 0x1802F9668 (sub_1802F9668.c)
 *     sub_1803BAA48 @ 0x1803BAA48 (sub_1803BAA48.c)
 *     sub_18040F0F0 @ 0x18040F0F0 (sub_18040F0F0.c)
 * Callees:
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     sub_18007CB14 @ 0x18007CB14 (sub_18007CB14.c)
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F33E4 @ 0x1801F33E4 (sub_1801F33E4.c)
 *     sub_1801F3580 @ 0x1801F3580 (sub_1801F3580.c)
 *     sub_1801F8A98 @ 0x1801F8A98 (sub_1801F8A98.c)
 *     sub_1801FBB70 @ 0x1801FBB70 (sub_1801FBB70.c)
 *     sub_1801FBDCC @ 0x1801FBDCC (sub_1801FBDCC.c)
 */

__int64 __fastcall sub_1800A8AA0(WCHAR *Src, __int64 a2, PROPVARIANT *a3)
{
  VARTYPE v3; // bp
  int v6; // ebx
  int v7; // eax
  unsigned __int64 v9; // rax
  __int64 v10; // rax
  IStream *v11; // rax
  __int64 v12; // rcx
  IStream *v13; // r14
  const IID *v14; // rdx
  __int64 v15; // [rsp+20h] [rbp-68h]
  PROPVARIANT propvarSrc; // [rsp+30h] [rbp-58h] BYREF

  v3 = a2;
  v6 = -2147024809;
  switch ( (_WORD)a2 )
  {
    case 0x1F:
      v9 = -1LL;
      do
        ++v9;
      while ( Src[v9] );
      v7 = sub_180062A10((__int64)&a3->hVal.QuadPart, a2, Src, v9, v15, &a3->pszVal);
      goto LABEL_4;
    case 8:
      v7 = sub_1800A8B28(Src, &a3->decVal.Lo32);
LABEL_4:
      v6 = v7;
      goto LABEL_5;
    case 0x101F:
      v7 = sub_1801FBB70(Src, a3);
      goto LABEL_4;
    case 0x1011:
      v7 = sub_1801FBDCC(Src, a3);
      goto LABEL_4;
    case 0x1E:
      v7 = sub_1801F8A98(Src);
      goto LABEL_4;
  }
  *(_OWORD *)&a3->vt = 0LL;
  a3->bstrblobVal.pData = 0LL;
  if ( !*Src )
    goto LABEL_29;
  switch ( (unsigned __int16)a2 )
  {
    case 0xDu:
      goto LABEL_27;
    case 0x41u:
      v10 = -1LL;
      do
        ++v10;
      while ( Src[v10] );
      v7 = sub_1801F3580(Src, (unsigned int)v10, &a3->decVal.Lo32);
      goto LABEL_4;
    case 0x42u:
    case 0x44u:
LABEL_27:
      v11 = SHCreateMemStream(0LL, 0x400u);
      v13 = v11;
      if ( !v11 )
      {
        v6 = -2147024882;
        goto LABEL_29;
      }
      v6 = sub_1801F33E4(v12, Src, v11);
      if ( v6 >= 0 )
      {
        v14 = &iid;
        if ( v3 != 13 )
          v14 = &stru_1805F6110;
        v6 = ((__int64 (__fastcall *)(IStream *, const IID *, LONGLONG *))v13->lpVtbl->QueryInterface)(
               v13,
               v14,
               &a3->hVal.QuadPart);
      }
      ((void (__fastcall *)(IStream *))v13->lpVtbl->Release)(v13);
      break;
    default:
      v6 = sub_18007CB14(Src, (__int64)&propvarSrc);
      if ( v6 < 0 )
        goto LABEL_29;
      v6 = PropVariantChangeType(a3, &propvarSrc, 0, v3);
      PropVariantClear(&propvarSrc);
      break;
  }
LABEL_5:
  if ( v6 < 0 )
  {
LABEL_29:
    *(_OWORD *)&a3->vt = 0LL;
    a3->bstrblobVal.pData = 0LL;
    return (unsigned int)v6;
  }
  a3->vt = v3;
  return (unsigned int)v6;
}
