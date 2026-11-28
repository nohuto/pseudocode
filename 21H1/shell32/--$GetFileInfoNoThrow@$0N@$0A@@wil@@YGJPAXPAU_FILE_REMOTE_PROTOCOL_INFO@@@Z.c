/*
 * XREFs of ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YGJPAXPAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x6991D4A5
 * Callers:
 *     _lambda_c879580ab729df68bce725de98189578_::operator() @ 0x69990A49 (_lambda_c879580ab729df68bce725de98189578_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z @ 0x6996169D (-Return_Hr@in1diag3@details@wil@@YGXPAXIPBDJ@Z.c)
 */

int __fastcall wil::GetFileInfoNoThrow<13,0>(HANDLE hFile, LPVOID lpFileInformation)
{
  signed int LastError; // eax
  void *v3; // esi
  int result; // eax
  unsigned int v5; // [esp+0h] [ebp-8h]
  const char *v6; // [esp+4h] [ebp-4h]
  int savedregs; // [esp+8h] [ebp+0h]

  if ( GetFileInformationByHandleEx(hFile, FileRemoteProtocolInfo, lpFileInformation, 0x74u) )
    return 0;
  LastError = GetLastError();
  v3 = (void *)LastError;
  if ( LastError > 0 )
    v3 = (void *)((unsigned __int16)LastError | 0x80070000);
  result = -2147024809;
  if ( v3 != (void *)-2147024809 )
  {
    if ( (int)v3 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        (wil::details::in1diag3 *)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/filesystem.h",
        v3,
        v5,
        v6,
        savedregs);
      return (int)v3;
    }
    return 0;
  }
  return result;
}
