/*
 * XREFs of ??_GWerUploadTimesMetadata@Diagnostics@Microsoft@@UEAAPEAXI@Z @ 0x1800FDA60
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000BDBC (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ?_Tidy@?$deque@_KV?$allocator@_K@std@@@std@@IEAAXXZ @ 0x18006ECC8 (-_Tidy@-$deque@_KV-$allocator@_K@std@@@std@@IEAAXXZ.c)
 *     ??1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800F9A78 (--1ProcessStateEventBasedMetadata@Diagnostics@Microsoft@@UEAA@XZ.c)
 */

Microsoft::Diagnostics::WerUploadTimesMetadata *__fastcall Microsoft::Diagnostics::WerUploadTimesMetadata::`scalar deleting destructor'(
        Microsoft::Diagnostics::WerUploadTimesMetadata *this,
        char a2)
{
  void **v2; // rbx

  v2 = (void **)((char *)this + 320);
  std::deque<unsigned __int64>::_Tidy((_QWORD *)this + 40);
  std::_Deallocate<16,0>(*v2, (const struct std::nothrow_t *)0x10);
  *v2 = 0LL;
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 240));
  _Mtx_destroy_in_situ((Microsoft::Diagnostics::WerUploadTimesMetadata *)((char *)this + 160));
  Microsoft::Diagnostics::ProcessStateEventBasedMetadata::~ProcessStateEventBasedMetadata(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x168);
  return this;
}
