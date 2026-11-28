/*
 * XREFs of ?ApplyGameRelatedForRelatedProcess@BroadcastDVRComponent@@AEAAXKGK@Z @ 0x1801637A8
 * Callers:
 *     ?ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV?$vector@U?$pair@KVString@Internal@Windows@@@std@@V?$allocator@U?$pair@KVString@Internal@Windows@@@std@@@2@@std@@@Z @ 0x18016363C (-ApplyGameRelatedForGameModeProcess@BroadcastDVRComponent@@AEAAXKAEBV-$vector@U-$pair@KVString@I.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x180021F48 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180023E24 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18009EA3F (memset_0.c)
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
  _BYTE v18[4]; // [rsp+30h] [rbp-30h] BYREF
  int v19; // [rsp+34h] [rbp-2Ch]
  __int64 v20; // [rsp+38h] [rbp-28h]
  int v21; // [rsp+44h] [rbp-1Ch]
  int v22; // [rsp+48h] [rbp-18h]
  int v23; // [rsp+4Ch] [rbp-14h]
  int v24; // [rsp+50h] [rbp-10h]
  char v25; // [rsp+54h] [rbp-Ch]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]

  memset_0(v18, 0, 0x28uLL);
  RmGameModeInitializeResourceRequest(v18);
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
      LargestValidResourceRequest = RmGameModeGetLargestValidResourceRequest(v18);
      v11 = LargestValidResourceRequest;
      if ( LargestValidResourceRequest < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x9B1,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(LargestValidResourceRequest | 0x10000000u));
      if ( v11 >= 0 )
      {
        v19 = 0;
        v12 = v24 | 1;
        v20 = 0LL;
        v23 |= 7u;
        v24 |= 1u;
        v21 = 50;
        v22 = 30;
        if ( (a3 & 1) != 0 )
          v24 = v12 | 2;
        if ( (a3 & 4) != 0 )
        {
          v25 = 6;
        }
        else
        {
          v13 = 2;
          if ( (a3 & 8) != 0 )
            v13 = 3;
          v25 = v13;
        }
        v14 = RmGameModeRegisterPairedAuxiliaryProcess(v9, v18, v16, 0LL);
        if ( (int)(v14 + 0x80000000) >= 0 && v14 != -1073740008 )
        {
          v15 = (const char *)(v14 | 0x10000000u);
          if ( (int)v15 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x9D2,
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
