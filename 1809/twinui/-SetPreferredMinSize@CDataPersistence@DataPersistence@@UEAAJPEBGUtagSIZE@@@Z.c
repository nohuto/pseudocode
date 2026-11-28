/*
 * XREFs of ?SetPreferredMinSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18001E3F0
 * Callers:
 *     <none>
 * Callees:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48b55c10e66082a13f5bccdc51566d15__const_&___ptr64___lambda_48b55c10e66082a13f5bccdc51566d15__const_&___ptr64_ @ 0x18001E5FC (Microsoft--WRL--Details--Make_Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48b55c10e6608.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18001E6A8 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18001E750 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180059EB0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Int.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredMinSize(
        DataPersistence::CDataPersistence *this,
        char *a2,
        struct tagSIZE a3)
{
  _QWORD *v6; // rdi
  char **v7; // r15
  unsigned __int64 v8; // rbx
  int v9; // ebp
  char *v10; // rcx
  unsigned __int64 v11; // rdx
  signed __int64 v12; // r14
  __int16 v13; // ax
  char *v14; // rax
  char *v15; // rbx
  __int64 v16; // rax
  unsigned int v17; // ebp
  __int64 *v18; // rax
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v22; // rdx
  int v23; // [rsp+20h] [rbp-58h]
  _QWORD v24[4]; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v26; // [rsp+98h] [rbp+20h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v26);
  v6 = (_QWORD *)v26;
  if ( !v26 )
  {
    v9 = -2147024882;
    v22 = 444LL;
    goto LABEL_35;
  }
  v7 = (char **)(v26 + 8);
  if ( a2 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( *(_WORD *)&a2[2 * v8] );
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v26 + 8,
           v8);
    if ( v9 >= 0 )
    {
      v10 = *v7;
      v11 = v8 + 1;
      if ( v8 > 0x7FFFFFFE )
      {
        if ( v8 != -1LL )
          *(_WORD *)v10 = 0;
      }
      else
      {
        v12 = a2 - v10;
        do
        {
          if ( v11 == 1 )
            break;
          v13 = *(_WORD *)&v10[v12];
          if ( !v13 )
            break;
          *(_WORD *)v10 = v13;
          v10 += 2;
          --v11;
        }
        while ( v11 );
        v14 = v10 - 2;
        if ( v11 )
          v14 = v10;
        *(_WORD *)v14 = 0;
      }
      v6[2] = v8;
      goto LABEL_15;
    }
    v22 = 445LL;
LABEL_35:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v22,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)(unsigned int)v9,
      v23);
    goto LABEL_27;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v26 + 8);
LABEL_15:
  v15 = (char *)this - 152;
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))((char *)this - 152);
  v24[0] = (char *)this - 152;
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 8LL))((char *)this - 152);
  v16 = *v6;
  v24[1] = v6;
  (*(void (__fastcall **)(_QWORD *))(v16 + 8))(v6);
  v17 = *((_DWORD *)this + 4);
  v24[2] = a3;
  v18 = (__int64 *)Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48b55c10e66082a13f5bccdc51566d15__const_____ptr64___lambda_48b55c10e66082a13f5bccdc51566d15__const_____ptr64_(
                     &v26,
                     v24);
  v19 = *v18;
  *v18 = 0LL;
  v20 = v26;
  if ( v26 )
  {
    v26 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v20);
  }
  SHTaskPoolQueueTask(3LL, 2LL, v17);
  if ( v19 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
  (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))((char *)this - 152);
  v9 = 0;
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v15 + 16LL))((char *)this - 152);
LABEL_27:
  if ( v6 )
    (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
  return (unsigned int)v9;
}
