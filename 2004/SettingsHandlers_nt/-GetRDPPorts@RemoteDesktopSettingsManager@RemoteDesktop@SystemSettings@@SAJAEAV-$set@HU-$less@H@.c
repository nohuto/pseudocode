/*
 * XREFs of ?GetRDPPorts@RemoteDesktopSettingsManager@RemoteDesktop@SystemSettings@@SAJAEAV?$set@HU?$less@H@std@@V?$allocator@H@2@@std@@@Z @ 0x1801BCBF8
 * Callers:
 *     ?GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z @ 0x1801C3020 (-GetValueString@RemoteDesktopPortHandler@RemoteDesktopHandlers@SystemSettings@@MEAAJPEAPEAUHSTRI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@@Z @ 0x1801BC740 (-FindAllRDPWinstation@RemoteDesktop@SystemSettings@@YAJAEAV-$vector@U_rdpListener@RemoteDesktop@.c)
 *     ??$_Insert_nohint@AEBHU_Nil@std@@@?$_Tree@V?$_Tset_traits@HU?$less@H@std@@V?$allocator@H@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@H@std@@@std@@@std@@_N@1@_NAEBHU_Nil@1@@Z @ 0x1801C44AC (--$_Insert_nohint@AEBHU_Nil@std@@@-$_Tree@V-$_Tset_traits@HU-$less@H@std@@V-$allocator@H@2@$0A@@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::RemoteDesktop::RemoteDesktopSettingsManager::GetRDPPorts(int a1)
{
  int AllRDPWinstation; // eax
  int v3; // r8d
  const char *v4; // r9
  unsigned int v5; // ebx
  __int64 result; // rax
  __int64 i; // rbx
  char v8; // [rsp+38h] [rbp-30h] BYREF
  __int128 v9; // [rsp+48h] [rbp-20h] BYREF
  __int64 v10; // [rsp+58h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  int v12; // [rsp+78h] [rbp+10h] BYREF

  v9 = 0LL;
  v10 = 0LL;
  try
  {
    AllRDPWinstation = SystemSettings::RemoteDesktop::FindAllRDPWinstation((__int64 *)&v9);
    v5 = AllRDPWinstation;
    if ( AllRDPWinstation >= 0 )
    {
      for ( i = v9; i != *((_QWORD *)&v9 + 1); i += 72LL )
      {
        v12 = *(_DWORD *)(i + 68);
        std::_Tree<std::_Tset_traits<int,std::less<int>,std::allocator<int>,0>>::_Insert_nohint<int const &,std::_Nil>(
          a1,
          (unsigned int)&v8,
          v3,
          (unsigned int)&v12,
          byte_18039DE15);
      }
      if ( (_QWORD)v9 )
        operator delete((void *)v9);
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xEA,
        (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
        (const char *)(unsigned int)AllRDPWinstation);
      if ( (_QWORD)v9 )
        operator delete((void *)v9);
      result = v5;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xF3,
                           (__int64)"internal\\Shell\\inc\\RemoteDesktopSettingsManager.h",
                           v4);
  }
  return result;
}
