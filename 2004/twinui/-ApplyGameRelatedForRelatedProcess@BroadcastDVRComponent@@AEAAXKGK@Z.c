/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x18015EB54
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18015E9DC (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18007029C (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800867C8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 */

void __fastcall BroadcastDVRComponent::ApplyGameRelatedForRelatedProcess(
        BroadcastDVRComponent *this,
        DWORD a2,
        char a3,
        DWORD a4)
{
  HANDLE v7; // rax
  HANDLE v8; // rax
  HANDLE v9; // rbx
  int LargestValidResourceRequest; // eax
  int v11; // esi
  int v12; // eax
  char v13; // al
  int v14; // r9d
  const char *v15; // r9
  HANDLE v16; // [rsp+20h] [rbp-40h] BYREF
  HANDLE hObject; // [rsp+28h] [rbp-38h] BYREF
  __int128 v18; // [rsp+30h] [rbp-30h] BYREF
  __int128 v19; // [rsp+40h] [rbp-20h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  v18 = 0LL;
  v20 = 0LL;
  v19 = 0LL;
  RmGameModeInitializeResourceRequest(&v18);
  v16 = 0LL;
  v7 = OpenProcess(0x1000u, 0, a4);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    &v16,
    v7);
  if ( v16 )
  {
    hObject = 0LL;
    v8 = OpenProcess(0x1000u, 0, a2);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
      &hObject,
      v8);
    v9 = hObject;
    if ( hObject )
    {
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(&v18);
      v11 = LargestValidResourceRequest;
      if ( LargestValidResourceRequest < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0xAB5,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(LargestValidResourceRequest | 0x10000000u));
      if ( v11 >= 0 )
      {
        DWORD1(v18) = 0;
        v12 = v20 | 1;
        *((_QWORD *)&v18 + 1) = 0LL;
        HIDWORD(v19) |= 7u;
        LODWORD(v20) = v20 | 1;
        *(_QWORD *)((char *)&v19 + 4) = 0x1E00000032LL;
        if ( (a3 & 1) != 0 )
          LODWORD(v20) = v12 | 2;
        if ( (a3 & 4) != 0 )
        {
          BYTE4(v20) = 6;
        }
        else
        {
          v13 = 2;
          if ( (a3 & 8) != 0 )
            v13 = 3;
          BYTE4(v20) = v13;
        }
        v14 = RmGameModeRegisterPairedAuxiliaryProcess(v9, &v18, v16, 0LL);
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073740008 )
        {
          v15 = (const char *)(v14 | 0x10000000u);
          if ( (int)v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0xAD6,
              (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
              v15);
        }
      }
      if ( v9 != (HANDLE)-1LL )
        CloseHandle(v9);
    }
    if ( v16 != (HANDLE)-1LL )
      CloseHandle(v16);
  }
}
