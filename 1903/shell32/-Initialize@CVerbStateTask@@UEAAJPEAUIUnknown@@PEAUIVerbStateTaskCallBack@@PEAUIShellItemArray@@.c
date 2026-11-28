/*
 * XREFs of ?Initialize@CVerbStateTask@@UEAAJPEAUIUnknown@@PEAUIVerbStateTaskCallBack@@PEAUIShellItemArray@@PEAUHKEY__@@PEBGI@Z @ 0x180007B50
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Details@WRL@Microsoft@@YAJPEAPEAVCMarshalStream@CMarshaledInterface@@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4MARSHAL_KIND@@@Z @ 0x180007C68 (--$MakeAndInitialize@VCMarshalStream@CMarshaledInterface@@V12@AEBU_GUID@@AEAPEAUIUnknown@@AEAW4M.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180047F20 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CVerbStateTask::Initialize(
        CVerbStateTask *this,
        struct IUnknown *a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        HKEY hKey,
        const unsigned __int16 *a6,
        unsigned int a7)
{
  int result; // eax
  bool v12; // sf
  int v13; // edx
  int v14; // ecx
  __int64 v15; // r9
  int phkResult; // [rsp+20h] [rbp-28h]
  PHKEY phkResulta; // [rsp+20h] [rbp-28h]
  PHKEY phkResultb; // [rsp+20h] [rbp-28h]
  int v19; // [rsp+28h] [rbp-20h]
  int v20; // [rsp+28h] [rbp-20h]
  struct IUnknown *v21; // [rsp+30h] [rbp-18h] BYREF
  _DWORD v22[4]; // [rsp+38h] [rbp-10h] BYREF

  *((_DWORD *)this + 2) = a7;
  result = RegOpenKeyExW(hKey, 0LL, 0, 9u, (PHKEY)this + 2);
  v12 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v12 = result < 0;
  }
  if ( !v12 )
  {
    CoTaskMemFree(*((LPVOID *)this + 3));
    v15 = -1LL;
    do
      ++v15;
    while ( a6[v15] );
    result = _AllocStringWorker<CTCoAllocPolicy>(v14, v13, (_DWORD)a6, v15, phkResult, (__int64)this + 24);
    if ( result >= 0 )
    {
      v21 = a3;
      v22[0] = 1;
      Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((char *)this + 40);
      result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                 (char *)this + 40,
                 &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                 &v21,
                 v22,
                 phkResulta,
                 v19);
      if ( result >= 0 )
      {
        if ( a2 )
        {
          v22[0] = 1;
          v21 = a2;
          Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((char *)this + 32);
          result = Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (char *)this + 32,
                     &GUID_00000000_0000_0000_c000_000000000046,
                     &v21,
                     v22,
                     phkResultb,
                     v20);
        }
        if ( result >= 0 )
        {
          if ( a4 )
          {
            v22[0] = 1;
            v21 = a4;
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((char *)this + 48);
            return Microsoft::WRL::Details::MakeAndInitialize<CMarshaledInterface::CMarshalStream,CMarshaledInterface::CMarshalStream,_GUID const &,IUnknown * &,enum MARSHAL_KIND &>(
                     (char *)this + 48,
                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                     &v21,
                     v22,
                     phkResultb,
                     v20);
          }
        }
      }
    }
  }
  return result;
}
