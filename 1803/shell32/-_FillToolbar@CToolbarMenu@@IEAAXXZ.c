/*
 * XREFs of ?_FillToolbar@CToolbarMenu@@IEAAXXZ @ 0x1804AD720
 * Callers:
 *     ?v_Show@CToolbarMenu@@UEAAXHH@Z @ 0x1804ADA50 (-v_Show@CToolbarMenu@@UEAAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     memset_0 @ 0x1800ECC36 (memset_0.c)
 *     SHIsButtonObscured @ 0x180477BEC (SHIsButtonObscured.c)
 */

void __fastcall CToolbarMenu::_FillToolbar(HWND *this)
{
  LRESULT v2; // r14
  signed __int64 i; // rsi
  HWND v4; // rcx
  LPARAM *v5; // rcx
  WPARAM DlgCtrlID; // rbx
  HWND v7; // rcx
  HWND Parent; // rax
  int v9; // eax
  LPARAM v10; // [rsp+28h] [rbp-E0h] BYREF
  char v11; // [rsp+30h] [rbp-D8h]
  char v12; // [rsp+31h] [rbp-D7h]
  __int64 v13; // [rsp+38h] [rbp-D0h]
  __int64 v14; // [rsp+40h] [rbp-C8h]
  LPARAM lParam; // [rsp+48h] [rbp-C0h] BYREF
  WPARAM v16; // [rsp+50h] [rbp-B8h] BYREF
  int v17; // [rsp+58h] [rbp-B0h]
  int v18; // [rsp+60h] [rbp-A8h]
  int v19; // [rsp+64h] [rbp-A4h]
  __int64 v20; // [rsp+68h] [rbp-A0h]
  int v21; // [rsp+70h] [rbp-98h]
  tagRECT Rect; // [rsp+88h] [rbp-80h] BYREF
  LPARAM v23[66]; // [rsp+98h] [rbp-70h] BYREF

  v2 = SendMessageW(this[16], 0x418u, 0LL, 0LL);
  GetClientRect(this[16], &Rect);
  for ( i = 0LL; i < v2; ++i )
  {
    if ( !(unsigned int)SHIsButtonObscured(this[16], &Rect, i) )
    {
      v4 = this[16];
      lParam = 0x8000000400000030uLL;
      SendMessageW(v4, 0x43Fu, i, (LPARAM)&lParam);
      if ( (v17 & 0xC) != 0xC )
        continue;
    }
    SendMessageW(this[16], 0x417u, i, (LPARAM)&v10);
    if ( (v12 & 1) == 0 )
    {
      v11 &= 0xD7u;
      v5 = (LPARAM *)v14;
      v12 &= ~0x10u;
      if ( v14 == -1 )
        goto LABEL_10;
      if ( !WORD1(v14) )
      {
        SendMessageW(this[16], 0x45Bu, ((unsigned __int16)v14 << 16) | 0x100, (LPARAM)v23);
        v5 = v23;
      }
      if ( !v5 )
LABEL_10:
        v14 = -1LL;
      else
        v14 = (__int64)v5;
      if ( (_DWORD)v10 == -1 )
      {
        DlgCtrlID = GetDlgCtrlID(this[16]);
        memset_0(&v16, 0, 0x38uLL);
        v7 = this[16];
        v19 = HIDWORD(v10);
        v20 = v13;
        lParam = (LPARAM)v7;
        v16 = DlgCtrlID;
        v17 = -717;
        v18 = 1;
        v21 = 0;
        Parent = GetParent(v7);
        SendMessageW(Parent, 0x4Eu, DlgCtrlID, (LPARAM)&lParam);
        v9 = v10;
        if ( (v18 & 0x10000000) != 0 )
          v9 = v21;
        LODWORD(v10) = v9;
      }
      SendMessageW(this[2], 0x444u, 1uLL, (LPARAM)&v10);
    }
  }
}
