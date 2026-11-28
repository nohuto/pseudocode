/*
 * XREFs of ??_GUtcManaged@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x18007F32C
 * Callers:
 *     ?DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x180080B44 (-DestroySubsystems@LifetimeManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004FF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x18000BEDC (--3@YAXPEAX_K@Z.c)
 *     ?Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z @ 0x1801F9F70 (-Deallocate@PodVectorBase@JsonInternal@@KAXPEAX@Z.c)
 */

Microsoft::Diagnostics::UtcManaged *__fastcall Microsoft::Diagnostics::UtcManaged::`scalar deleting destructor'(
        Microsoft::Diagnostics::UtcManaged *this)
{
  void *v2; // rcx
  void *v3; // rcx

  v2 = (void *)*((_QWORD *)this + 42);
  if ( v2 )
    CoTaskMemFree(v2);
  v3 = (void *)*((_QWORD *)this + 38);
  if ( v3 )
  {
    std::_Deallocate<16,0>(v3, (*((_QWORD *)this + 40) - (_QWORD)v3) & 0xFFFFFFFFFFFFFFF0uLL);
    *((_QWORD *)this + 38) = 0LL;
    *((_QWORD *)this + 39) = 0LL;
    *((_QWORD *)this + 40) = 0LL;
  }
  JsonInternal::PodVectorBase::Deallocate(*((void **)this + 35));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcManaged *)((char *)this + 152));
  _Cnd_destroy_in_situ((Microsoft::Diagnostics::UtcManaged *)((char *)this + 80));
  _Mtx_destroy_in_situ(this);
  operator delete(this);
  return this;
}
