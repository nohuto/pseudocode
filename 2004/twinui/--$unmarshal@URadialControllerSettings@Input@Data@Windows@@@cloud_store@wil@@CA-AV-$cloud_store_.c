/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180257A00
 * Callers:
 *     ??R_lambda_5a6e09720a77e16e18f4303ea0a3b3e3_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x18025A718 (--R_lambda_5a6e09720a77e16e18f4303ea0a3b3e3_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180064FE0 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C03FC (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18015BD28 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180252654 (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x18025328C (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180258AF0 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18025F034 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x1802625B4 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=10
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  __int64 v4; // r14
  int v5; // eax
  __int64 v6; // rdi
  int v7; // eax
  __int64 v8; // rcx
  const struct bond::blob *v9; // rax
  volatile signed __int32 *v10; // rbx
  bond *v11; // rcx
  const char *v12; // r9
  volatile signed __int32 *v13; // rbx
  volatile signed __int32 *v14; // rbx
  __int64 v16; // [rsp+30h] [rbp-F8h] BYREF
  char v17; // [rsp+38h] [rbp-F0h]
  _BYTE v18[8]; // [rsp+40h] [rbp-E8h] BYREF
  volatile signed __int32 *v19; // [rsp+48h] [rbp-E0h]
  int v20; // [rsp+60h] [rbp-C8h]
  __int16 v21; // [rsp+68h] [rbp-C0h] BYREF
  _BYTE v22[8]; // [rsp+70h] [rbp-B8h] BYREF
  volatile signed __int32 *v23; // [rsp+78h] [rbp-B0h]
  int v24; // [rsp+90h] [rbp-98h]
  __int64 v25; // [rsp+98h] [rbp-90h]
  _BYTE v26[32]; // [rsp+A8h] [rbp-80h] BYREF
  int v27; // [rsp+C8h] [rbp-60h]
  __int16 v28; // [rsp+D0h] [rbp-58h]
  _BYTE v29[8]; // [rsp+D8h] [rbp-50h] BYREF
  volatile signed __int32 *v30; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  __int64 v33; // [rsp+138h] [rbp+10h] BYREF
  int v34; // [rsp+140h] [rbp+18h] BYREF
  __int64 v35; // [rsp+148h] [rbp+20h] BYREF

  v34 = a3;
  v25 = -2LL;
  v4 = a1;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, v4 + 120);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x56C,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  v6 = *(_QWORD *)(v4 + 128);
  *(_QWORD *)(v4 + 128) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  if ( v6 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  v33 = 0LL;
  v16 = 0LL;
  v17 = 1;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v16);
  if ( v7 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x57A,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v7);
  if ( v17 )
  {
    v8 = v33;
    v33 = v16;
    if ( v8 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  if ( v33 )
  {
    v35 = v33;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v33 + 8LL))(v33);
    v9 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(v29, &v35);
    bond::blob::blob((bond::blob *)v22, v9);
    v24 = 0;
    v10 = v30;
    if ( v30 )
    {
      if ( _InterlockedExchangeAdd(v30 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
        if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 16LL))(v10);
      }
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v35);
    bond::blob::blob((bond::blob *)v18, (const struct bond::blob *)v22);
    try
    {
      v20 = v24;
      v21 = 1;
      bond::InputBuffer::Read<unsigned short>((__int64)v18, &v34);
      bond::InputBuffer::Read<unsigned short>((__int64)v18, &v21);
      if ( (_WORD)v34 != 16963 || (unsigned __int16)v21 > 2u )
        bond::UnknownProtocolException(v11);
      bond::blob::blob((bond::blob *)v26, (const struct bond::blob *)v18);
      v27 = v20;
      v28 = v21;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v26,
        v4);
      *(_BYTE *)(v4 + 136) = 0;
      if ( v19 )
      {
        if ( _InterlockedExchangeAdd(v19 + 2, 0xFFFFFFFF) == 1 )
        {
          v13 = v19;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
          if ( _InterlockedExchangeAdd(v13 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 16LL))(v19);
        }
      }
    }
    catch ( bond::Exception )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x58D,
        (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
        v12);
      *(_BYTE *)(a1 + 137) = 1;
      v4 = a1;
    }
    if ( v23 )
    {
      if ( _InterlockedExchangeAdd(v23 + 2, 0xFFFFFFFF) == 1 )
      {
        v14 = v23;
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 8LL))(v23);
        if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v23 + 16LL))(v23);
      }
    }
  }
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v33);
  return v4;
}
