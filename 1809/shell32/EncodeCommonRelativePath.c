/*
 * XREFs of EncodeCommonRelativePath @ 0x1800250B0
 * Callers:
 *     ?SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z @ 0x180024FD0 (-SetFullExePath@@YAJPEAUHWND__@@PEAG_K@Z.c)
 * Callees:
 *     EncodeRelativePath @ 0x180025184 (EncodeRelativePath.c)
 *     _Init_thread_footer @ 0x18010DF78 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18010DFE8 (_Init_thread_header.c)
 */

__int64 __fastcall EncodeCommonRelativePath(unsigned __int16 *a1, __int64 a2, const WCHAR *a3)
{
  if ( __TSS0__1__EncodeCommonRelativePath__9_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                + (unsigned int)tls_index)
                                                              + 4LL) )
  {
    Init_thread_header(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    if ( __TSS0__1__EncodeCommonRelativePath__9_4HA == -1 )
    {
      `EncodeCommonRelativePath'::`2'::c_rgRelativeFoldersForEncode = FOLDERID_ProgramFilesX86;
      xmmword_18067A2A0 = (__int128)FOLDERID_ProgramFilesX64;
      xmmword_18067A2B0 = (__int128)FOLDERID_SystemX86;
      xmmword_18067A2C0 = (__int128)FOLDERID_System;
      xmmword_18067A2D0 = (__int128)FOLDERID_Windows;
      Init_thread_footer(&__TSS0__1__EncodeCommonRelativePath__9_4HA);
    }
  }
  return EncodeRelativePath(a1, 0x104uLL, a3);
}
