/*
 * XREFs of sub_18003384C @ 0x18003384C
 * Callers:
 *     sub_180033798 @ 0x180033798 (sub_180033798.c)
 * Callees:
 *     sub_180023288 @ 0x180023288 (sub_180023288.c)
 *     SHELL32_IconCache_AboutToExtractIcons_0 @ 0x18003151C (SHELL32_IconCache_AboutToExtractIcons_0.c)
 *     sub_1800315A4 @ 0x1800315A4 (sub_1800315A4.c)
 *     sub_18003165C @ 0x18003165C (sub_18003165C.c)
 *     SHELL32_IconCache_DoneExtractingIcons_0 @ 0x18003172C (SHELL32_IconCache_DoneExtractingIcons_0.c)
 *     sub_180031790 @ 0x180031790 (sub_180031790.c)
 *     sub_180033C5C @ 0x180033C5C (sub_180033C5C.c)
 *     sub_18003435C @ 0x18003435C (sub_18003435C.c)
 *     SHELL32_AddToBackIconTable_0 @ 0x18003570C (SHELL32_AddToBackIconTable_0.c)
 *     SHDefExtractIconW @ 0x180037C60 (SHDefExtractIconW.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022CF8C @ 0x18022CF8C (sub_18022CF8C.c)
 */

__int64 __fastcall sub_18003384C(_QWORD *a1, int *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 result; // rax
  UINT v7; // r8d
  int v8; // ebx
  WCHAR v9; // cx
  unsigned int v10; // r14d
  __int64 v11; // rdx
  int v12; // edx
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rdx
  __int64 v19; // rcx
  int v20; // ebx
  __int64 v21; // rbx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  HRESULT IconW; // eax
  int v26; // eax
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  UINT uFlags; // [rsp+44h] [rbp-BCh] BYREF
  int iIndex; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszIconFile[264]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v31[528]; // [rsp+260h] [rbp+160h] BYREF

  v4 = *a1;
  iIndex = -1;
  uFlags = 0;
  pszIconFile[0] = 0;
  v5 = -1;
  LODWORD(result) = (*(__int64 (__fastcall **)(__int64, _QWORD, WCHAR *, __int64, int *, UINT *))(*(_QWORD *)v4 + 24LL))(
                      v4,
                      *((unsigned int *)a1 + 9),
                      pszIconFile,
                      260LL,
                      &iIndex,
                      &uFlags);
  v7 = uFlags;
  v8 = result;
  v9 = pszIconFile[0];
  if ( (int)result < 0 || (uFlags & 8) == 0 || pszIconFile[0] != 42 || pszIconFile[1] )
  {
    v10 = -2147483638;
    if ( (_DWORD)result == -2147483638 )
    {
      if ( (*((_BYTE *)a1 + 36) & 0x20) != 0 )
        goto LABEL_5;
      v8 = -2147467259;
    }
    if ( (int)(v8 + 0x80000000) >= 0 )
      goto LABEL_44;
LABEL_5:
    if ( !pszIconFile[0] )
    {
      v7 = uFlags | 8;
      uFlags |= 8u;
    }
    v11 = (unsigned int)iIndex;
    a1[3] = pszIconFile;
    *((_DWORD *)a1 + 10) = v7;
    *((_DWORD *)a1 + 8) = v11;
    if ( !v8 )
    {
      if ( (v7 & 0x10) != 0 || !v9 )
      {
LABEL_12:
        v12 = *((_DWORD *)a1 + 9);
        if ( (v12 & 0x20) != 0 )
        {
          if ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, _BYTE *, __int64, int *, UINT *))(*(_QWORD *)*a1 + 24LL))(
                 *a1,
                 v12 | 0x40u,
                 v31,
                 260LL,
                 &iIndex,
                 &uFlags)
            || (v5 = sub_18003435C(v31, (unsigned int)iIndex), v5 == -1) )
          {
            v5 = sub_180023288((__int64)a1, uFlags, pszIconFile);
          }
          goto LABEL_24;
        }
        a1[2] = 0LL;
        a1[1] = 0LL;
        SHELL32_IconCache_AboutToExtractIcons_0();
        Global_WindowsStorage_Untyped_rgshil(v14, v13);
        Global_WindowsStorage_Untyped_rgshil(v16, v15);
        v17 = sub_1800315A4(*a1, (__int64)pszIconFile, (unsigned int)iIndex, a1 + 1, (HICON *)a1 + 2);
        v19 = uFlags;
        v20 = v17;
        if ( v17 == 1 && (uFlags & 8) == 0 )
        {
          v21 = Global_WindowsStorage_Untyped_rgshil(uFlags, v18);
          v24 = Global_WindowsStorage_Untyped_rgshil(v23, v22);
          IconW = SHDefExtractIconW(
                    pszIconFile,
                    iIndex,
                    uFlags,
                    (HICON *)a1 + 1,
                    (HICON *)a1 + 2,
                    *(unsigned __int16 *)(v21 + 48) | (*(unsigned __int16 *)(v24 + 56) << 16));
          v19 = uFlags;
          v20 = IconW;
        }
        if ( !a1[1] )
          v20 = -2147467259;
        if ( !v20 )
        {
          if ( (v19 & 0x3A00) != 0 )
            sub_18022CF8C(v19, a1 + 1);
          v5 = sub_18003165C((__int64)(a1 + 1));
        }
        SHELL32_IconCache_DoneExtractingIcons_0(v19);
        sub_180031790((HICON *)a1 + 1, 2);
        if ( v5 == -1 )
        {
          v26 = sub_180023288((__int64)a1, uFlags, pszIconFile);
          v27 = v26;
          v5 = v26;
          if ( v20 >= 0 && v26 != -1 && pszIconFile[0] && (uFlags & 0x10) == 0 )
          {
            SHELL32_AddToBackIconTable_0(a1 + 1, &v27);
            v5 = v27;
          }
          v8 = 1;
        }
        else
        {
          v8 = 0;
        }
LABEL_22:
        if ( v5 >= 0 )
        {
LABEL_23:
          v10 = v8;
LABEL_24:
          *a2 = v5;
          return v10;
        }
LABEL_44:
        v5 = sub_180033C5C(0LL);
        goto LABEL_23;
      }
      v5 = sub_18003435C(pszIconFile, v11);
      if ( v5 != -1 )
        goto LABEL_22;
    }
    if ( v8 == 1 )
      goto LABEL_44;
    goto LABEL_12;
  }
  *a2 = iIndex;
  return (unsigned int)result;
}
