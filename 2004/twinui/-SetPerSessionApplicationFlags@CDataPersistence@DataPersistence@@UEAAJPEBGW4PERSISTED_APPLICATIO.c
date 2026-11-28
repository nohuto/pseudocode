/*
 * XREFs of ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x1800430C0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddItem@?$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@@@QEAAJAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x180042F5C (-AddItem@-$CStringHashTable@W4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringComp.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x180042FD8 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180043F54 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$$V@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x180044048 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180061200 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800826D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___lambda_c223253cc1a65356bee0c311439c958d__const_&_ @ 0x1800827B0 (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c223253cc1a65.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180087988 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPerSessionApplicationFlags(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  RTL_SRWLOCK *v6; // r15
  __int64 v7; // rcx
  int v8; // ebx
  char v9; // di
  _DWORD *v10; // rax
  void **v11; // rcx
  int updated; // eax
  unsigned int v13; // r14d
  __int64 *v14; // rdi
  __int64 v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // r12d
  __int64 *v18; // rax
  __int64 v19; // rsi
  RTL_SRWLOCK *v21; // [rsp+30h] [rbp-20h] BYREF
  _QWORD v22[2]; // [rsp+38h] [rbp-18h] BYREF
  int v23; // [rsp+48h] [rbp-8h]
  LPCWSTR v24; // [rsp+98h] [rbp+48h] BYREF
  int v25; // [rsp+A0h] [rbp+50h] BYREF
  __int64 *v26; // [rsp+A8h] [rbp+58h] BYREF

  v24 = a2;
  if ( !a3 )
    return (unsigned int)-2147024809;
  v6 = (RTL_SRWLOCK *)(a1 + 64);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 64));
  v7 = *(_QWORD *)(a1 + 88);
  v8 = 0;
  v21 = v6;
  v9 = 1;
  if ( v7 )
  {
    v10 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v7,
                      *(unsigned int *)(a1 + 76),
                      &v24);
    if ( *v10 == 1 )
    {
      v8 = v10[4];
      v9 = 0;
    }
  }
  v11 = (void **)(a1 + 72);
  v25 = a3 | v8;
  if ( v9 )
    updated = CStringHashTable<enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare>::AddItem(
                (__int64)v11,
                &v24,
                (__int64)&v25);
  else
    updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                v11,
                0,
                &v24,
                &v25);
  v13 = updated;
  if ( updated < 0 )
  {
LABEL_21:
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    return v13;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,>(&v26);
  v14 = v26;
  if ( v26 )
  {
    if ( (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                v26 + 1,
                a2,
                -1LL) >= 0 )
    {
      v15 = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(a1 - 136);
      v22[0] = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(a1 - 136);
      v16 = *v14;
      v22[1] = v14;
      (*(void (__fastcall **)(__int64 *))(v16 + 8))(v14);
      v23 = a3;
      v17 = *(_DWORD *)(a1 + 32);
      v18 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_____lambda_c223253cc1a65356bee0c311439c958d__const___(
                         &v26,
                         v22);
      v19 = *v18;
      *v18 = 0LL;
      if ( v26 )
      {
        v26 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release();
      }
      SHTaskPoolQueueTask(3LL, 2LL, v17);
      if ( v19 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
      if ( v15 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
      (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
      goto LABEL_21;
    }
    (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&v21);
  return 0LL;
}
