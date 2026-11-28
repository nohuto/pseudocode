/*
 * XREFs of ?GetCapturingEnabledForProcess@BroadcastDVRComponent@@UEAAJIPEAE@Z @ 0x180032090
 * Callers:
 *     ?OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@@Z @ 0x180030850 (-OnApplicationViewChangedTask@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@W4APPLICATION_VI.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x1800332E8 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180034BF4 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall BroadcastDVRComponent::GetCapturingEnabledForProcess(BroadcastDVRComponent *this, int a2, bool *a3)
{
  __int64 *v6; // rbx
  HWND *v8; // rdi
  __int64 **v9; // rax
  __int64 *i; // rax
  __int64 *j; // rcx
  HWND *v12; // [rsp+28h] [rbp-30h] BYREF
  std::_Ref_count_base *v13; // [rsp+30h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  DWORD dwProcessId; // [rsp+70h] [rbp+18h] BYREF

  if ( a3 )
  {
    *a3 = 1;
    v6 = (__int64 *)**((_QWORD **)this + 37);
    while ( v6 != *((__int64 **)this + 37) )
    {
      std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v12, v6 + 5);
      dwProcessId = 0;
      v8 = v12;
      GetWindowThreadProcessId(*v12, &dwProcessId);
      if ( a2 == dwProcessId )
      {
        *a3 = ((_DWORD)v8[7] & 0x80) != 0;
        if ( v13 )
          std::_Ref_count_base::_Decref(v13);
        return 0LL;
      }
      if ( v13 )
        std::_Ref_count_base::_Decref(v13);
      if ( !*((_BYTE *)v6 + 25) )
      {
        v9 = (__int64 **)v6[2];
        if ( *((_BYTE *)v9 + 25) )
        {
          for ( i = (__int64 *)v6[1]; !*((_BYTE *)i + 25) && v6 == (__int64 *)i[2]; i = (__int64 *)i[1] )
            v6 = i;
          v6 = i;
        }
        else
        {
          v6 = (__int64 *)v6[2];
          for ( j = *v9; !*((_BYTE *)j + 25); j = (__int64 *)*j )
            v6 = j;
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      515LL,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
