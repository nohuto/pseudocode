/*
 * XREFs of ?RuntimeClassInitialize@CNestableFilePlaceholderCallback@@QEAAJPEAUIUnknown@@@Z @ 0x1803C77B4
 * Callers:
 *     ??$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Details@WRL@Microsoft@@YAJPEAPEAVCNestableFilePlaceholderCallback@@AEAPEAUIFilePlaceholderCallback@@@Z @ 0x1803C6050 (--$MakeAndInitialize@VCNestableFilePlaceholderCallback@@V1@AEAPEAUIFilePlaceholderCallback@@@Det.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

signed int __fastcall CNestableFilePlaceholderCallback::RuntimeClassInitialize(
        CNestableFilePlaceholderCallback *this,
        struct IUnknown *a2)
{
  HANDLE EventW; // rax
  signed int result; // eax

  EventW = CreateEventW(0LL, 1, 1, 0LL);
  *((_QWORD *)this + 14) = EventW;
  if ( EventW )
    result = 0;
  else
    result = ResultFromKnownLastError();
  if ( result >= 0 )
  {
    if ( a2 )
    {
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)this + 13);
      return ((__int64 (__fastcall *)(struct IUnknown *, GUID *, char *))a2->lpVtbl->QueryInterface)(
               a2,
               &GUID_3bbe1335_5937_4ba2_b42e_93fc3d6227d9,
               (char *)this + 104);
    }
  }
  return result;
}
