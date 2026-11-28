/*
 * XREFs of ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18014AB64
 * Callers:
 *     _lambda_9bd7be234eea7897eddc9cc6ea5de428_::operator() @ 0x18014B6E0 (_lambda_9bd7be234eea7897eddc9cc6ea5de428_--operator().c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800AE598 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFileActivatedEventArgs@@QEAA@XZ @ 0x18014B224 (--0CFileActivatedEventArgs@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18014DB68 (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBG11@Z @ 0x1804232C4 (-RuntimeClassInitialize@CFileActivatedEventArgs@@QEAAJAEAV-$CMarshalInterfaceOnce@UIShellItemArr.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const *,unsigned short (&)[65],unsigned short const *>(
        CFileActivatedEventArgs **result,
        CMarshalInterfaceOnce<IShellItemArray> *<args_0>,
        const wchar_t **<args_1>,
        wchar_t (*<args_2>)[65],
        const wchar_t **<args_3>)
{
  CFileActivatedEventArgs *v9; // rax
  int v10; // edi
  CFileActivatedEventArgs *v11; // rax
  CFileActivatedEventArgs *v12; // rbx
  signed __int64 rawValue; // rax
  signed __int64 v14; // rtt
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs> object; // [rsp+30h] [rbp-38h] BYREF
  __int64 v17; // [rsp+38h] [rbp-30h]
  CFileActivatedEventArgs *v18; // [rsp+40h] [rbp-28h]

  v17 = -2LL;
  *result = 0LL;
  v9 = (CFileActivatedEventArgs *)operator new(0x1A8uLL, &std::nothrow);
  object.ptr_ = v9;
  if ( v9 )
  {
    v18 = v9;
    CFileActivatedEventArgs::CFileActivatedEventArgs(v9);
    v12 = v11;
    object.ptr_ = v11;
    v10 = CFileActivatedEventArgs::RuntimeClassInitialize(
            v11,
            <args_0>,
            *<args_1>,
            (const wchar_t *)<args_2>,
            *<args_3>);
    if ( v10 >= 0 )
    {
      if ( v12 )
      {
        rawValue = v12->refCount_.rawValue;
        while ( rawValue >= 0 )
        {
          v14 = rawValue;
          rawValue = _InterlockedCompareExchange64((volatile signed __int64 *)&v12->refCount_, rawValue + 1, rawValue);
          if ( v14 == rawValue )
            goto LABEL_10;
        }
        _InterlockedIncrement((volatile signed __int32 *)(2 * rawValue + 16));
      }
LABEL_10:
      *result = v12;
      v10 = 0;
    }
    Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&object);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
