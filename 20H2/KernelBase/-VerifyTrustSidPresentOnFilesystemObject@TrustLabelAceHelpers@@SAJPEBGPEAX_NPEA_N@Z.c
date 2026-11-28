/*
 * XREFs of ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEBGPEAX_NPEA_N@Z @ 0x1800076F0
 * Callers:
 *     ?IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z @ 0x18009D5AC (-IsFileSystemObjectTrustable@TrustLabelAceHelpers@@SAJPEBGPEAX_N22PEA_N@Z.c)
 * Callees:
 *     ?VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z @ 0x1800077A4 (-VerifyTrustSidPresentOnFilesystemObject@TrustLabelAceHelpers@@SAJPEAX0_NPEA_N@Z.c)
 *     ?CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z @ 0x1800078EC (-CheckForRemovableMediaEfsEncryption@TrustLabelAceHelpers@@CAJPEAXPEA_N@Z.c)
 *     CreateFileW @ 0x180035F80 (CreateFileW.c)
 *     CloseHandle @ 0x180036740 (CloseHandle.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800EBC88 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

__int64 __fastcall TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(
        const unsigned __int16 *a1,
        void *a2,
        bool a3,
        bool *a4)
{
  unsigned int v6; // edi
  char *FileW; // rax
  const char *v8; // r9
  char *v9; // rbx
  bool v10; // r8
  unsigned int LastError; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  bool v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v6 = 0;
  FileW = (char *)CreateFileW(a1, 0x20000u, 0, 0LL, 3u, 0x2000080u, 0LL);
  v9 = FileW;
  if ( FileW == (char *)-1LL )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x74,
                  (unsigned int)"onecore\\base\\appmodel\\trust\\trustlabelacehelpers.cpp",
                  v8);
    goto LABEL_5;
  }
  v14 = 0;
  if ( (int)TrustLabelAceHelpers::CheckForRemovableMediaEfsEncryption(FileW, &v14) < 0 || !v14 )
  {
    LastError = TrustLabelAceHelpers::VerifyTrustSidPresentOnFilesystemObject(v9, a2, v10, a4);
LABEL_5:
    v6 = LastError;
    goto LABEL_6;
  }
  *a4 = 1;
LABEL_6:
  if ( (unsigned __int64)(v9 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v9);
  return v6;
}
