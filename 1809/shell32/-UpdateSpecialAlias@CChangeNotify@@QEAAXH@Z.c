/*
 * XREFs of ?UpdateSpecialAlias@CChangeNotify@@QEAAXH@Z @ 0x180251040
 * Callers:
 *     ?v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x18003B5D0 (-v_SendNotification@CAnyAlias@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800419F0 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 * Callees:
 *     ?AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z @ 0x1800253A8 (-AddSpecialAlias@CChangeNotify@@QEAAXHHW4ALIASFLAGS@@@Z.c)
 *     ?Step@?$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ @ 0x1800402EC (-Step@-$CLinkedWalk@VCAnyAlias@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::UpdateSpecialAlias(CChangeNotify *this, int a2)
{
  char *v3; // rbx
  unsigned int i; // edi
  int v6; // eax
  int v7; // r9d
  int v8; // r10d
  _DWORD *v9; // rax
  __int64 **v10; // [rsp+20h] [rbp-18h] BYREF
  _DWORD *v11; // [rsp+28h] [rbp-10h]

  v3 = (char *)&unk_1805DBE64;
  for ( i = 0; i < 5; ++i )
  {
    if ( a2 == *((_DWORD *)v3 - 1) || a2 == *(_DWORD *)v3 )
    {
      v11 = 0LL;
      v10 = (__int64 **)((char *)this + 80);
      while ( 1 )
      {
        LOBYTE(v6) = CLinkedWalk<CAnyAlias>::Step(&v10);
        if ( !v6 )
          break;
        v9 = v11;
        if ( v11 )
          v9 = v11 + 2;
        if ( v9 && v9[28] && v8 == v9[29] && v7 == v9[30] )
          goto LABEL_14;
      }
      v9 = 0LL;
LABEL_14:
      if ( v9 )
      {
        v9[28] = 0;
        if ( !v9[21] )
          v9[10] = 1;
      }
      CChangeNotify::AddSpecialAlias((__int64)this, *(_DWORD *)v3, *((_DWORD *)v3 - 1), *((_DWORD *)v3 + 1));
    }
    v3 += 12;
  }
}
