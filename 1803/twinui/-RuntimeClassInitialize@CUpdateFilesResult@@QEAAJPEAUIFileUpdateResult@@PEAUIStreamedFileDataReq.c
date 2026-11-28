/*
 * XREFs of ?RuntimeClassInitialize@CUpdateFilesResult@@QEAAJPEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B821C
 * Callers:
 *     ??$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFileUpdateResult@@PEAUIStreamedFileDataRequestedCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUIUpdateFilesResult@Pickers@Storage@Windows@@$$QEAPEAUIFileUpdateResult@@$$QEAPEAUIStreamedFileDataRequestedCallback@@@Z @ 0x1802B4098 (--$MakeAndInitialize@VCUpdateFilesResult@@UIUpdateFilesResult@Pickers@Storage@Windows@@PEAUIFile.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CUpdateFilesResult::RuntimeClassInitialize(
        CUpdateFilesResult *this,
        struct IFileUpdateResult *a2,
        struct IStreamedFileDataRequestedCallback *a3)
{
  int v6; // r14d
  int v8; // [rsp+40h] [rbp+8h] BYREF
  struct IStreamedFileDataRequestedCallback *v9; // [rsp+48h] [rbp+10h] BYREF

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 7);
  v6 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 24LL))(a2, (char *)this + 56);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IFileUpdateResult *, int *))(*(_QWORD *)a2 + 40LL))(a2, &v8);
    if ( v6 >= 0 )
    {
      if ( *((struct IStreamedFileDataRequestedCallback **)this + 9) != a3 )
      {
        v9 = a3;
        Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v9);
        v9 = (struct IStreamedFileDataRequestedCallback *)*((_QWORD *)this + 9);
        *((_QWORD *)this + 9) = a3;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v9);
      }
      *((_DWORD *)this + 20) = v8;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 8);
      (*(void (__fastcall **)(struct IFileUpdateResult *, char *))(*(_QWORD *)a2 + 32LL))(a2, (char *)this + 64);
    }
  }
  return (unsigned int)v6;
}
