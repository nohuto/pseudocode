/*
 * XREFs of ?CompleteFileUpdate@CFilePickerController@@UEAAJPEAUIFileUpdateResult@@@Z @ 0x180324FB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z @ 0x18008CC34 (-CreateInstance@CEnumerableObjectCollection@@SAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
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
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 37);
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
