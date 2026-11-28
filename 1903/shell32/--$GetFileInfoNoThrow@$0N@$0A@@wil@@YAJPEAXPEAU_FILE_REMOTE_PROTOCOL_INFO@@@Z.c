/*
 * XREFs of ??$GetFileInfoNoThrow@$0N@$0A@@wil@@YAJPEAXPEAU_FILE_REMOTE_PROTOCOL_INFO@@@Z @ 0x180039478
 * Callers:
 *     _lambda_f7843e1dd15e4e78a7ba3fe89069113b_::operator() @ 0x1800392F0 (_lambda_f7843e1dd15e4e78a7ba3fe89069113b_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall wil::GetFileInfoNoThrow<13,0>(void *a1, void *a2)
{
  signed int LastError; // eax
  unsigned int v3; // ebx
  __int64 result; // rax
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( GetFileInformationByHandleEx(a1, FileRemoteProtocolInfo, a2, 0x74u) )
    return 0LL;
  LastError = GetLastError();
  v3 = LastError;
  if ( LastError > 0 )
    v3 = (unsigned __int16)LastError | 0x80070000;
  result = 2147942487LL;
  if ( v3 != -2147024809 )
  {
    if ( (v3 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x361,
        (unsigned int)"internal\\sdk\\inc\\wil\\opensource\\wil\\filesystem.h",
        (const char *)v3,
        v5);
      return v3;
    }
    return 0LL;
  }
  return result;
}
