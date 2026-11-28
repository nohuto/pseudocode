/*
 * XREFs of ?SetPreferredLaunchViewSize@CDataPersistence@DataPersistence@@UEAAJPEBGUtagSIZE@@@Z @ 0x18000F130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x18000C42C (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf374e__const_&___ptr64_::CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf374e__const_&___ptr64___lambda_3ae05481e7406b732a4ccf9beccf374e__const_&___ptr64_ @ 0x18000E5EC (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf374e__const_-__.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18001DE40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??$CreateRefCountedObj@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@YA?AV?$ComPtr@V?$CRefCountedObject@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@WRL@Microsoft@@XZ @ 0x18001E750 (--$CreateRefCountedObj@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CDataPersistence::SetPreferredLaunchViewSize(
        DataPersistence::CDataPersistence *this,
        const unsigned __int16 *a2,
        struct tagSIZE a3)
{
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // ebp
  char *v9; // rdi
  unsigned int v10; // ebp
  _QWORD *v11; // rax
  _QWORD *v12; // rsi
  __int64 v14; // rdx
  __int64 v15; // r9
  int v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+30h] [rbp-38h] BYREF
  __int64 v18[6]; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]
  __int64 v20; // [rsp+88h] [rbp+20h] BYREF

  CreateRefCountedObj<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(&v20);
  v6 = v20;
  if ( !v20 )
  {
    v8 = -2147024882;
    v14 = 399LL;
    v15 = 2147942414LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (unsigned int)"shell\\twinui\\datapersistence\\lib\\datapersistence.cpp",
      (const char *)v15,
      v16);
    goto LABEL_11;
  }
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v20 + 8,
         a2,
         -1LL);
  v8 = v7;
  if ( v7 < 0 )
  {
    v15 = (unsigned int)v7;
    v14 = 400LL;
    goto LABEL_16;
  }
  v9 = (char *)this - 152;
  v20 = (__int64)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v20);
  v17 = (__int64)this - 152;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v17);
  v18[0] = v6;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v18);
  v10 = *((_DWORD *)this + 4);
  v18[1] = (__int64)a3;
  v11 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = 0LL;
  if ( v11 )
    v12 = Windows::Internal::ComTaskPool::CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf374e__const_____ptr64_::CTaskWrapper__lambda_3ae05481e7406b732a4ccf9beccf374e__const_____ptr64___lambda_3ae05481e7406b732a4ccf9beccf374e__const_____ptr64_(
            v11,
            &v17);
  SHTaskPoolQueueTask(3LL, 2LL, v10);
  if ( v12 )
    (*(void (__fastcall **)(_QWORD *))(*v12 + 16LL))(v12);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))((char *)this - 152);
  v8 = 0;
  if ( this != (DataPersistence::CDataPersistence *)152 )
    (*(void (__fastcall **)(char *))(*(_QWORD *)v9 + 16LL))((char *)this - 152);
LABEL_11:
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  return v8;
}
