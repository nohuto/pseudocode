/*
 * XREFs of ?SetPerSessionApplicationFlags@CDataPersistence@DataPersistence@@UEAAJPEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18001DF80
 * Callers:
 *     <none>
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_&___ptr64___lambda_c223253cc1a65356bee0c311439c958d__const_&___ptr64_ @ 0x18001E25C (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_c223253cc1a65.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEBGAEBW4PERSISTED_APPLICATION_DATA_FLAGS@@PEAW42@@Z @ 0x18001E304 (-_AddUpdateItem@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@V.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18001E6A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18001E750 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x18003BD7C (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLO.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VCStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x1800612D0 (-s_LookupEntry@-$CSimpleHashTable@PEBGW4PERSISTED_APPLICATION_DATA_FLAGS@@VCStringHashPolicy@@VC.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180084288 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPerSessionApplicationFlags(
        __int64 a1,
        const WCHAR *a2,
        int a3)
{
  HRESULT updated; // r14d
  __int64 v7; // rcx
  int v8; // r8d
  signed int v9; // edx
  _DWORD *v10; // rax
  _QWORD *v11; // rdi
  char **v12; // r12
  int v13; // esi
  unsigned __int64 v14; // rbx
  int v15; // eax
  char *v16; // rdx
  unsigned __int64 v17; // r8
  __int64 v18; // r9
  signed __int64 v19; // r15
  __int16 v20; // ax
  char *v21; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  unsigned int v24; // r15d
  __int64 *v25; // rax
  __int64 v26; // rsi
  __int64 v27; // rcx
  LPWSTR ppwsz; // [rsp+30h] [rbp-30h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-28h] BYREF
  _QWORD v31[2]; // [rsp+40h] [rbp-20h] BYREF
  int v32; // [rsp+50h] [rbp-10h]
  const WCHAR *v33; // [rsp+A8h] [rbp+48h] BYREF
  int v34; // [rsp+B0h] [rbp+50h]
  __int64 v35; // [rsp+B8h] [rbp+58h] BYREF

  v34 = a3;
  v33 = a2;
  updated = a3 == 0 ? 0x80070057 : 0;
  if ( !a3 )
    return (unsigned int)updated;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 64);
  v7 = *(_QWORD *)(a1 + 88);
  v8 = 0;
  v9 = v7 == 0 ? 0x8002802B : 0;
  if ( v7 )
  {
    v10 = (_DWORD *)CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                      v7,
                      *(unsigned int *)(a1 + 76),
                      &v33);
    v8 = 0;
    v9 = *v10 != 1 ? 0x8002802B : 0;
    if ( *v10 == 1 )
      v8 = v10[4];
  }
  LODWORD(v35) = v8 | a3;
  if ( v9 >= 0 )
  {
    updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                a1 + 72,
                0LL,
                &v33,
                &v35);
  }
  else
  {
    ppwsz = 0LL;
    updated = SHStrDupW(a2, &ppwsz);
    if ( updated >= 0 )
    {
      updated = CSimpleHashTable<unsigned short const *,enum PERSISTED_APPLICATION_DATA_FLAGS,CStringHashPolicy,CStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  a1 + 72,
                  1LL,
                  &ppwsz,
                  &v35);
      if ( updated < 0 )
        CoTaskMemFree(ppwsz);
    }
  }
  if ( updated < 0 )
  {
LABEL_36:
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    return (unsigned int)updated;
  }
  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v35);
  v11 = (_QWORD *)v35;
  if ( v35 )
  {
    v12 = (char **)(v35 + 8);
    v13 = 0;
    if ( a2 )
    {
      v14 = -1LL;
      do
        ++v14;
      while ( a2[v14] );
      v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
              v35 + 8,
              v14);
      v18 = 0LL;
      v13 = v15;
      if ( v15 >= 0 )
      {
        v16 = *v12;
        v17 = v14 + 1;
        if ( v14 > 0x7FFFFFFE )
        {
          if ( v14 != -1LL )
            *(_WORD *)v16 = 0;
        }
        else
        {
          v19 = (char *)a2 - v16;
          do
          {
            if ( v17 == 1 )
              break;
            v20 = *(_WORD *)&v16[v19];
            if ( !v20 )
              break;
            *(_WORD *)v16 = v20;
            v16 += 2;
            --v17;
          }
          while ( v17 );
          v21 = v16 - 2;
          if ( v17 )
            v21 = v16;
          *(_WORD *)v21 = 0;
        }
        v11[2] = v14;
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v35 + 8);
    }
    if ( v13 >= 0 )
    {
      v22 = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64, char *, unsigned __int64, __int64))(*(_QWORD *)v22 + 8LL))(
          a1 - 136,
          v16,
          v17,
          v18);
      v31[0] = a1 - 136;
      if ( a1 != 136 )
        (*(void (__fastcall **)(__int64, char *, unsigned __int64, __int64))(*(_QWORD *)v22 + 8LL))(
          a1 - 136,
          v16,
          v17,
          v18);
      v23 = *v11;
      v31[1] = v11;
      (*(void (__fastcall **)(_QWORD *, char *, unsigned __int64, __int64))(v23 + 8))(v11, v16, v17, v18);
      v24 = *(_DWORD *)(a1 + 32);
      v32 = v34;
      v25 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_c223253cc1a65356bee0c311439c958d__const_____ptr64___lambda_c223253cc1a65356bee0c311439c958d__const_____ptr64_(
                         &v35,
                         v31);
      v26 = *v25;
      *v25 = 0LL;
      v27 = v35;
      if ( v35 )
      {
        v35 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v27);
      }
      SHTaskPoolQueueTask(3LL, 2LL, v24);
      if ( v26 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
      if ( a1 != 136 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(a1 - 136);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 16LL))(a1 - 136);
      }
      (*(void (__fastcall **)(_QWORD *))(*v11 + 16LL))(v11);
      goto LABEL_36;
    }
    (*(void (__fastcall **)(_QWORD *, char *, unsigned __int64, __int64))(*v11 + 16LL))(v11, v16, v17, v18);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock((Microsoft::WRL::Wrappers::Details::SyncLockExclusive *)&SRWLock);
  return 0LL;
}
