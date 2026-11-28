/*
 * XREFs of ?_CreateLocalFileStream@CFilePlaceholder@@AEAAJW4FILE_PLACEHOLDER_STREAM_HANDLER@@PEBGKAEBU_GUID@@PEAPEAX@Z @ 0x1803CA880
 * Callers:
 *     _lambda_e31e8a155de67d1af5312145da161ac9_::operator() @ 0x1803C7D70 (_lambda_e31e8a155de67d1af5312145da161ac9_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x180016C5C (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholder::_CreateLocalFileStream(
        __int64 a1,
        int a2,
        __int64 a3,
        char a4,
        __int64 a5,
        __int64 a6)
{
  int StreamOverRandomAccessStream; // ebx
  __int64 v10; // [rsp+20h] [rbp-40h] BYREF
  _DWORD v11[4]; // [rsp+28h] [rbp-38h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  int v13; // [rsp+40h] [rbp-20h]
  __int64 v14; // [rsp+48h] [rbp-18h]
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64); // [rsp+50h] [rbp-10h] BYREF

  v15 = 0LL;
  v11[2] = 2;
  v11[1] = 0;
  v12 = 0LL;
  v13 = 0;
  v11[0] = (a4 & 3) != 0;
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  StreamOverRandomAccessStream = CreateRandomAccessStreamOnFileWithOptions(
                                   a3,
                                   v11,
                                   &GUID_905a0fe1_bc53_11df_8c49_001e4fc686da,
                                   &v15);
  if ( StreamOverRandomAccessStream >= 0 )
  {
    if ( a2 )
    {
      StreamOverRandomAccessStream = (**v15)(v15, &GUID_00000000_0000_0000_c000_000000000046, a6);
    }
    else
    {
      v10 = 0LL;
      StreamOverRandomAccessStream = CreateStreamOverRandomAccessStream(
                                       v15,
                                       &GUID_00000000_0000_0000_c000_000000000046,
                                       a6);
      Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(&v10);
    }
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
  return (unsigned int)StreamOverRandomAccessStream;
}
