/*
 * XREFs of ??1AppIdMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F96A4
 * Callers:
 *     ??_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800F9B30 (--_EAppIdMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x18005F094 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ??1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9678 (--1AppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F9A34 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdMetadata::~AppIdMetadata(Microsoft::Diagnostics::AppIdMetadata *this)
{
  _QWORD **v2; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rax
  _QWORD *v5; // rbx
  _QWORD **v6; // rax
  _QWORD *v7; // r8
  _QWORD *v8; // rcx
  _QWORD *v9; // rbx
  void *v10; // rcx
  _QWORD **v11; // rax
  _QWORD *v12; // rsi
  _QWORD *v13; // rcx
  _QWORD *v14; // rbx
  void *v15; // rcx
  _QWORD **v16; // rax
  _QWORD *v17; // rcx
  _QWORD *v18; // rax
  _QWORD *v19; // rbx
  _QWORD **v20; // rax
  _QWORD *v21; // r8
  _QWORD *v22; // rcx
  _QWORD *v23; // rbx
  void *v24; // rcx
  _QWORD **v25; // rax
  _QWORD *v26; // rsi
  _QWORD *v27; // rcx
  _QWORD *v28; // rbx

  wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)this + 60);
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 400));
  v2 = (_QWORD **)*((_QWORD *)this + 48);
  v3 = *v2;
  *v2 = v2;
  *(_QWORD *)(*((_QWORD *)this + 48) + 8LL) = *((_QWORD *)this + 48);
  *((_QWORD *)this + 49) = 0LL;
  v4 = (_QWORD *)*((_QWORD *)this + 48);
  if ( v3 != v4 )
  {
    do
    {
      v5 = (_QWORD *)*v3;
      std::_Deallocate<16,0>(v3, (const struct std::nothrow_t *)0x20);
      v4 = (_QWORD *)*((_QWORD *)this + 48);
      v3 = v5;
    }
    while ( v5 != v4 );
  }
  std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)0x20);
  v6 = (_QWORD **)*((_QWORD *)this + 46);
  v7 = *v6;
  *v6 = v6;
  *(_QWORD *)(*((_QWORD *)this + 46) + 8LL) = *((_QWORD *)this + 46);
  *((_QWORD *)this + 47) = 0LL;
  v8 = (_QWORD *)*((_QWORD *)this + 46);
  if ( v7 != v8 )
  {
    do
    {
      v9 = (_QWORD *)*v7;
      std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)0x18);
      v8 = (_QWORD *)*((_QWORD *)this + 46);
      v7 = v9;
    }
    while ( v9 != v8 );
  }
  std::_Deallocate<16,0>(v8, (const struct std::nothrow_t *)0x18);
  v10 = (void *)*((_QWORD *)this + 41);
  if ( v10 )
  {
    std::_Deallocate<16,0>(
      v10,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 43) - (_QWORD)v10) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 41) = 0LL;
    *((_QWORD *)this + 42) = 0LL;
    *((_QWORD *)this + 43) = 0LL;
  }
  v11 = (_QWORD **)*((_QWORD *)this + 39);
  v12 = *v11;
  *v11 = v11;
  *(_QWORD *)(*((_QWORD *)this + 39) + 8LL) = *((_QWORD *)this + 39);
  *((_QWORD *)this + 40) = 0LL;
  v13 = (_QWORD *)*((_QWORD *)this + 39);
  if ( v12 != v13 )
  {
    do
    {
      v14 = (_QWORD *)*v12;
      Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)(v12 + 3));
      std::_Deallocate<16,0>(v12, (const struct std::nothrow_t *)0x88);
      v13 = (_QWORD *)*((_QWORD *)this + 39);
      v12 = v14;
    }
    while ( v14 != v13 );
  }
  std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)0x88);
  v15 = (void *)*((_QWORD *)this + 33);
  if ( v15 )
  {
    std::_Deallocate<16,0>(
      v15,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 35) - (_QWORD)v15) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 33) = 0LL;
    *((_QWORD *)this + 34) = 0LL;
    *((_QWORD *)this + 35) = 0LL;
  }
  v16 = (_QWORD **)*((_QWORD *)this + 31);
  v17 = *v16;
  *v16 = v16;
  *(_QWORD *)(*((_QWORD *)this + 31) + 8LL) = *((_QWORD *)this + 31);
  *((_QWORD *)this + 32) = 0LL;
  v18 = (_QWORD *)*((_QWORD *)this + 31);
  if ( v17 != v18 )
  {
    do
    {
      v19 = (_QWORD *)*v17;
      std::_Deallocate<16,0>(v17, (const struct std::nothrow_t *)0x28);
      v18 = (_QWORD *)*((_QWORD *)this + 31);
      v17 = v19;
    }
    while ( v19 != v18 );
  }
  std::_Deallocate<16,0>(v18, (const struct std::nothrow_t *)0x28);
  v20 = (_QWORD **)*((_QWORD *)this + 28);
  v21 = *v20;
  *v20 = v20;
  *(_QWORD *)(*((_QWORD *)this + 28) + 8LL) = *((_QWORD *)this + 28);
  *((_QWORD *)this + 29) = 0LL;
  v22 = (_QWORD *)*((_QWORD *)this + 28);
  if ( v21 != v22 )
  {
    do
    {
      v23 = (_QWORD *)*v21;
      std::_Deallocate<16,0>(v21, (const struct std::nothrow_t *)0x18);
      v22 = (_QWORD *)*((_QWORD *)this + 28);
      v21 = v23;
    }
    while ( v23 != v22 );
  }
  std::_Deallocate<16,0>(v22, (const struct std::nothrow_t *)0x18);
  v24 = (void *)*((_QWORD *)this + 23);
  if ( v24 )
  {
    std::_Deallocate<16,0>(
      v24,
      (const struct std::nothrow_t *)((*((_QWORD *)this + 25) - (_QWORD)v24) & 0xFFFFFFFFFFFFFFF8uLL));
    *((_QWORD *)this + 23) = 0LL;
    *((_QWORD *)this + 24) = 0LL;
    *((_QWORD *)this + 25) = 0LL;
  }
  v25 = (_QWORD **)*((_QWORD *)this + 21);
  v26 = *v25;
  *v25 = v25;
  *(_QWORD *)(*((_QWORD *)this + 21) + 8LL) = *((_QWORD *)this + 21);
  *((_QWORD *)this + 22) = 0LL;
  v27 = (_QWORD *)*((_QWORD *)this + 21);
  if ( v26 != v27 )
  {
    do
    {
      v28 = (_QWORD *)*v26;
      Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry::~AppIdCacheEntry((Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry *)(v26 + 3));
      std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)0xA0);
      v27 = (_QWORD *)*((_QWORD *)this + 21);
      v26 = v28;
    }
    while ( v28 != v27 );
  }
  std::_Deallocate<16,0>(v27, (const struct std::nothrow_t *)0xA0);
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
}
