/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x1802BC040
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800436F0 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800566C8 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePickerController::CompleteFileUpdate(CFilePickerController *this, struct IFileUpdateResult *a2)
{
  __int64 result; // rax
  const struct _GUID *v5; // rdx
  __int64 v6; // rcx
  int v7; // [rsp+30h] [rbp+8h] BYREF

  *((_BYTE *)this + 328) = 1;
  if ( (*(int (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v7) >= 0 && v7 != 1 )
    *((_BYTE *)this + 314) = 1;
  result = *((_QWORD *)this + 37) == 0LL ? 0x80004005 : 0;
  if ( !*((_QWORD *)this + 37) )
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 37);
    result = CEnumerableObjectCollection::CreateInstance(v6, v5, (void **)this + 37);
  }
  if ( (int)result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, struct IFileUpdateResult *))(**((_QWORD **)this + 37) + 40LL))(
               *((_QWORD *)this + 37),
               a2);
    if ( (int)result >= 0 )
    {
      ++*((_DWORD *)this + 81);
      return (*(__int64 (__fastcall **)(char *))(*((_QWORD *)this + 6) + 144LL))((char *)this + 48);
    }
  }
  return result;
}
