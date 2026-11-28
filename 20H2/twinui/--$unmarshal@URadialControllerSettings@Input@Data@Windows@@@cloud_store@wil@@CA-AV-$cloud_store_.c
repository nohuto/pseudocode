/*
 * XREFs of ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z @ 0x180258C90
 * Callers:
 *     ??R_lambda_39201f545cfef44b2aa782d7bceadc69_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z @ 0x1800C48C0 (--R_lambda_39201f545cfef44b2aa782d7bceadc69_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Inte.c)
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ @ 0x180064C40 (--0-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C0C78 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800C1084 (--1-$com_ptr_t@UIPackageManagerInternal@Internal@Deployment@Management@Windows@@Uerr_exception_p.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ??$Deserialize@V?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V?$CompactBinaryReader@VInputBuffer@bond@@@bond@@@bond@@YAXV?$CompactBinaryReader@VInputBuffer@bond@@@0@AEAV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@@Z @ 0x180253920 (--$Deserialize@V-$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@V-$Compac.c)
 *     ??$Read@G@InputBuffer@bond@@QEAAXAEAG@Z @ 0x180254558 (--$Read@G@InputBuffer@bond@@QEAAXAEAG@Z.c)
 *     ??0blob@bond@@QEAA@AEBV01@@Z @ 0x180259D24 (--0blob@bond@@QEAA@AEBV01@@Z.c)
 *     ?UnknownProtocolException@bond@@YAXXZ @ 0x18025FB94 (-UnknownProtocolException@bond@@YAXXZ.c)
 *     ?buffer_to_blob@cloud_store@wil@@CA?AVblob@bond@@AEBV?$com_ptr_t@UIBuffer@Streams@Storage@Windows@@Uerr_exception_policy@wil@@@2@@Z @ 0x180263114 (-buffer_to_blob@cloud_store@wil@@CA-AVblob@bond@@AEBV-$com_ptr_t@UIBuffer@Streams@Storage@Window.c)
 */

// Hidden C++ exception states: #wind=10 #try_helpers=1
__int64 __fastcall wil::cloud_store::unmarshal<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1,
        __int64 a2,
        int a3)
{
  int v5; // eax
  int v6; // eax
  __int64 v7; // rdi
  int v8; // eax
  wil::details::in1diag3 *v9; // rcx
  __int64 v10; // rcx
  const struct bond::blob *v11; // rax
  volatile signed __int32 *v12; // rbx
  bond *v13; // rcx
  volatile signed __int32 *v14; // rbx
  volatile signed __int32 *v15; // rbx
  __int64 v17; // [rsp+28h] [rbp-100h] BYREF
  __int64 *v18; // [rsp+30h] [rbp-F8h]
  __int64 v19; // [rsp+38h] [rbp-F0h] BYREF
  char v20; // [rsp+40h] [rbp-E8h]
  _BYTE v21[8]; // [rsp+48h] [rbp-E0h] BYREF
  volatile signed __int32 *v22; // [rsp+50h] [rbp-D8h]
  int v23; // [rsp+68h] [rbp-C0h]
  __int16 v24; // [rsp+70h] [rbp-B8h] BYREF
  _BYTE v25[8]; // [rsp+78h] [rbp-B0h] BYREF
  volatile signed __int32 *v26; // [rsp+80h] [rbp-A8h]
  int v27; // [rsp+98h] [rbp-90h]
  __int64 v28; // [rsp+A0h] [rbp-88h]
  _BYTE v29[32]; // [rsp+B0h] [rbp-78h] BYREF
  int v30; // [rsp+D0h] [rbp-58h]
  __int16 v31; // [rsp+D8h] [rbp-50h]
  _BYTE v32[8]; // [rsp+E0h] [rbp-48h] BYREF
  volatile signed __int32 *v33; // [rsp+E8h] [rbp-40h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  int v35; // [rsp+138h] [rbp+10h] BYREF
  int v36; // [rsp+140h] [rbp+18h] BYREF
  __int64 v37; // [rsp+148h] [rbp+20h] BYREF

  v36 = a3;
  v28 = -2LL;
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(a1);
  v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 72LL))(a2, &v35);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x664,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v5);
    __debugbreak();
  }
  *(_DWORD *)(a1 + 140) = v35 == 1;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a2 + 64LL))(a2, a1 + 120);
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x670,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v6);
LABEL_27:
    wil::details::in1diag3::Throw_Hr(
      v9,
      (void *)0x67E,
      (__int64)"onecoreuap\\internal\\sdk\\inc\\wil\\clouddata.h",
      (const char *)(unsigned int)v8);
    goto LABEL_28;
  }
  v7 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = a2;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  v37 = 0LL;
  v18 = &v37;
  v19 = 0LL;
  v20 = 1;
  v8 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v19);
  v9 = retaddr;
  if ( v8 < 0 )
    goto LABEL_27;
  if ( v20 )
  {
    v10 = *v18;
    *v18 = v19;
    if ( v10 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  if ( v37 )
  {
    v17 = v37;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v37 + 8LL))(v37);
    v11 = (const struct bond::blob *)wil::cloud_store::buffer_to_blob(v32, &v17);
    bond::blob::blob((bond::blob *)v25, v11);
    v27 = 0;
    v12 = v33;
    if ( v33 )
    {
      if ( _InterlockedExchangeAdd(v33 + 2, 0xFFFFFFFF) == 1 )
      {
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 8LL))(v12);
        if ( _InterlockedExchangeAdd(v12 + 3, 0xFFFFFFFF) == 1 )
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
    wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v17);
    bond::blob::blob((bond::blob *)v21, (const struct bond::blob *)v25);
    v23 = v27;
    v24 = 1;
    bond::InputBuffer::Read<unsigned short>((__int64)v21, &v36);
    bond::InputBuffer::Read<unsigned short>((__int64)v21, &v24);
    if ( (_WORD)v36 == 16963 && (unsigned __int16)v24 <= 2u )
    {
      bond::blob::blob((bond::blob *)v29, (const struct bond::blob *)v21);
      v30 = v23;
      v31 = v24;
      bond::Deserialize<wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>,bond::CompactBinaryReader<bond::InputBuffer>>(
        (__int64)v29,
        a1);
      *(_BYTE *)(a1 + 136) = 0;
      if ( v22 )
      {
        if ( _InterlockedExchangeAdd(v22 + 2, 0xFFFFFFFF) == 1 )
        {
          v14 = v22;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 8LL))(v22);
          if ( _InterlockedExchangeAdd(v14 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v22 + 16LL))(v22);
        }
      }
      if ( v26 )
      {
        if ( _InterlockedExchangeAdd(v26 + 2, 0xFFFFFFFF) == 1 )
        {
          v15 = v26;
          (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 8LL))(v26);
          if ( _InterlockedExchangeAdd(v15 + 3, 0xFFFFFFFF) == 1 )
            (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v26 + 16LL))(v26);
        }
      }
      goto LABEL_24;
    }
LABEL_28:
    bond::UnknownProtocolException(v13);
  }
LABEL_24:
  wil::com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>::~com_ptr_t<Windows::Management::Deployment::Internal::IPackageManagerInternal,wil::err_exception_policy>(&v37);
  return a1;
}
