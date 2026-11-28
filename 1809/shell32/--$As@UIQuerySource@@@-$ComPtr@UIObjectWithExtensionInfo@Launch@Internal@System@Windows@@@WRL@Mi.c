/*
 * XREFs of ??$As@UIQuerySource@@@?$ComPtr@UIObjectWithExtensionInfo@Launch@Internal@System@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIQuerySource@@@WRL@Microsoft@@@Details@12@@Z @ 0x1801FD468
 * Callers:
 *     _lambda_231672f23c043bec186c17a037d25f4c_::operator() @ 0x1801FE1A0 (_lambda_231672f23c043bec186c17a037d25f4c_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::IObjectWithExtensionInfo>::As<IQuerySource>(
        _QWORD *a1,
        __int64 *a2)
{
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  return (**(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*a1)(
           *a1,
           &GUID_7bc28ac2_0d9c_4941_bb9a_72becb184fac,
           a2);
}
