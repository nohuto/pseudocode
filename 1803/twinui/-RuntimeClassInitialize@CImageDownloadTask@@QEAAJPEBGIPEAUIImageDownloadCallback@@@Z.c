/*
 * XREFs of ?RuntimeClassInitialize@CImageDownloadTask@@QEAAJPEBGIPEAUIImageDownloadCallback@@@Z @ 0x18014BAFC
 * Callers:
 *     ??$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTaskGroup@@@Details@WRL@Microsoft@@YAJPEAPEAUIImageDownloadTask@@AEBQEBGAEAI$$QEAPEAVCImageDownloadTaskGroup@@@Z @ 0x18014A64C (--$MakeAndInitialize@VCImageDownloadTask@@UIImageDownloadTask@@AEBQEBGAEAIPEAVCImageDownloadTask.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003EDBC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImageDownloadTask::RuntimeClassInitialize(
        CImageDownloadTask *this,
        const unsigned __int16 *a2,
        int a3,
        struct IImageDownloadCallback *a4)
{
  int v7; // esi
  struct IImageDownloadCallback *v8; // rcx

  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (_QWORD *)this + 8,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         (__int64)a4);
  if ( v7 >= 0 )
  {
    *((_DWORD *)this + 14) = a3;
    v8 = (struct IImageDownloadCallback *)*((_QWORD *)this + 14);
    if ( v8 != a4 )
    {
      if ( a4 )
      {
        (*(void (__fastcall **)(struct IImageDownloadCallback *))(*(_QWORD *)a4 + 8LL))(a4);
        v8 = (struct IImageDownloadCallback *)*((_QWORD *)this + 14);
      }
      *((_QWORD *)this + 14) = a4;
      if ( v8 )
        (*(void (__fastcall **)(struct IImageDownloadCallback *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  return (unsigned int)v7;
}
