/*
 * XREFs of _lambda_cd277c64423834124fa84d4c84eebd72_::operator() @ 0x18012AE64
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_cd277c64423834124fa84d4c84eebd72___::Run @ 0x18012DC60 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_cd277c64423834124fa84d4c84eebd72___--Run.c)
 * Callees:
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180051BBC (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ @ 0x1800522EC (--B-$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ.c)
 *     ??$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@PEBGAEAY0EB@GPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCFileActivatedEventArgs@@AEAV?$CMarshalInterfaceOnce@UIShellItemArray@@@@$$QEAPEBGAEAY0EB@G2@Z @ 0x18012A274 (--$MakeAndInitialize@VCFileActivatedEventArgs@@V1@AEAV-$CMarshalInterfaceOnce@UIShellItemArray@@.c)
 *     ?InternalRelease@?$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ @ 0x18012D28C (-InternalRelease@-$ComPtr@VCFileActivatedEventArgs@@@WRL@Microsoft@@IEAAKXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cd277c64423834124fa84d4c84eebd72_::operator()(__int64 a1)
{
  __int64 *v2; // rbx
  unsigned __int16 *v3; // rdi
  unsigned __int16 **v4; // rsi
  CMarshaledInterface *v5; // rbp
  IUnknown *v6; // rbx
  __int64 *v7; // rax
  volatile signed __int64 *v9; // [rsp+60h] [rbp+8h] BYREF
  __int64 *v10; // [rsp+68h] [rbp+10h] BYREF

  v9 = 0LL;
  v2 = *(__int64 **)(*(_QWORD *)a1 + 24LL);
  v3 = *(unsigned __int16 **)(*(_QWORD *)a1 + 16LL);
  v4 = *(unsigned __int16 ***)(*(_QWORD *)a1 + 8LL);
  v5 = **(CMarshaledInterface ***)a1;
  Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v9);
  **(_DWORD **)(a1 + 16) = Microsoft::WRL::Details::MakeAndInitialize<CFileActivatedEventArgs,CFileActivatedEventArgs,CMarshalInterfaceOnce<IShellItemArray> &,unsigned short const *,unsigned short (&)[65],unsigned short const *>(
                             &v9,
                             v5,
                             v4,
                             v3,
                             v2);
  if ( **(int **)(a1 + 16) >= 0 )
  {
    v6 = (IUnknown *)((unsigned __int64)(v9 + 14) & -(__int64)(v9 != 0LL));
    v10 = *(__int64 **)(a1 + 8);
    v7 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *(&v10);
    **(_DWORD **)(a1 + 16) = Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(
                               v6,
                               (IAgileReference **)v7);
  }
  return Microsoft::WRL::ComPtr<CFileActivatedEventArgs>::InternalRelease(&v9);
}
