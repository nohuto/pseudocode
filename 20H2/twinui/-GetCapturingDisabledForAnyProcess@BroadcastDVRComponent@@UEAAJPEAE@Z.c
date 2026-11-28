/*
 * XREFs of ?GetCapturingDisabledForAnyProcess@BroadcastDVRComponent@@UEAAJPEAE@Z @ 0x180163290
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18003A4CC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x180068170 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 */

__int64 __fastcall BroadcastDVRComponent::GetCapturingDisabledForAnyProcess(
        BroadcastDVRComponent *this,
        unsigned __int8 *a2)
{
  __int64 *j; // rbx
  std::_Ref_count_base *v6; // rcx
  __int64 **v7; // rax
  __int64 *v8; // rcx
  __int64 *i; // rax
  __int64 v10; // [rsp+20h] [rbp-18h] BYREF
  std::_Ref_count_base *v11; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( a2 )
  {
    *a2 = 0;
    j = (__int64 *)**((_QWORD **)this + 38);
    while ( j != *((__int64 **)this + 38) )
    {
      std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v10, j + 5);
      v6 = v11;
      if ( *(char *)(v10 + 56) >= 0 )
      {
        *a2 = 1;
        if ( v6 )
          std::_Ref_count_base::_Decref(v6);
        return 0LL;
      }
      if ( v11 )
        std::_Ref_count_base::_Decref(v11);
      if ( !*((_BYTE *)j + 25) )
      {
        v7 = (__int64 **)j[2];
        if ( *((_BYTE *)v7 + 25) )
        {
          for ( i = (__int64 *)j[1]; !*((_BYTE *)i + 25) && j == (__int64 *)i[2]; i = (__int64 *)i[1] )
            j = i;
          j = i;
        }
        else
        {
          v8 = *v7;
          for ( j = (__int64 *)j[2]; !*((_BYTE *)v8 + 25); v8 = (__int64 *)*v8 )
            j = v8;
        }
      }
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x242,
      (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
}
