/*
 * XREFs of ?GetAt@CApplicationDataCollection@DataPersistence@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180174D50
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DataPersistence::CApplicationDataCollection::GetAt(
        DataPersistence::CApplicationDataCollection *this,
        unsigned int a2,
        const struct _GUID *a3,
        void **a4)
{
  __int64 result; // rax
  __int64 (__fastcall ***v5)(_QWORD, const struct _GUID *, void **); // rcx

  *a4 = 0LL;
  result = (unsigned __int64)a2 >= *((_QWORD *)this + 3) ? 0x8000000B : 0;
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
  {
    v5 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))(*((_QWORD *)this + 2) + 8LL * a2);
    return (**v5)(v5, a3, a4);
  }
  return result;
}
