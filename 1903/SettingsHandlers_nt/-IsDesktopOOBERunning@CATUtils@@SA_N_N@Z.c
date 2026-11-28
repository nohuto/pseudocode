/*
 * XREFs of ?IsDesktopOOBERunning@CATUtils@@SA_N_N@Z @ 0x18008BFE8
 * Callers:
 *     ?LoadSettings@StartList@@AEAAJXZ @ 0x1801F7C88 (-LoadSettings@StartList@@AEAAJXZ.c)
 *     ?SaveSettings@StartList@@AEAAJXZ @ 0x1801F85B8 (-SaveSettings@StartList@@AEAAJXZ.c)
 *     ?Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z @ 0x1801F8A74 (-Start@StartList@@QEAAJPEAVAccommodation@@PEAXHH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     atexit @ 0x180019AD8 (atexit.c)
 *     _Init_thread_footer @ 0x180019BA4 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180019C14 (_Init_thread_header.c)
 *     memset_0 @ 0x18001D917 (memset_0.c)
 *     ??0?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z @ 0x1801F41F0 (--0-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@QEAA@PEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall CATUtils::IsDesktopOOBERunning(char a1)
{
  char v2; // bl
  unsigned __int16 *v3; // rax
  int v4; // r8d
  int v5; // edx
  ULONG BufferSize; // [rsp+38h] [rbp-D0h] BYREF
  int Buffer; // [rsp+3Ch] [rbp-CCh] BYREF
  ULONG ChangeStamp[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v10; // [rsp+48h] [rbp-C0h]
  WCHAR v11[1024]; // [rsp+58h] [rbp-B0h] BYREF

  v10 = -2LL;
  Buffer = 0;
  BufferSize = 4;
  v2 = 0;
  if ( NtQueryWnfStateData(&WNF_SHEL_OOBE_USER_LOGON_COMPLETE, 0LL, 0LL, ChangeStamp, &Buffer, &BufferSize) >= 0
    && (!ChangeStamp[0] || BufferSize == 4 && !Buffer) )
  {
    v2 = 1;
    if ( a1 )
    {
      if ( dword_1803745D8 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                       + 4LL) )
      {
        Init_thread_header(&dword_1803745D8);
        if ( dword_1803745D8 == -1 )
        {
          ATL::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>::CStringT<unsigned short,ATL::StrTraitATL<unsigned short,ATL::ChTraitsCRT<unsigned short>>>(
            &qword_1803745E0,
            L"defaultuser0");
          atexit(CATUtils::IsDesktopOOBERunning_::_11_::_dynamic_atexit_destructor_for__oobeDefaultUserName__);
          Init_thread_footer(&dword_1803745D8);
        }
      }
      memset_0(v11, 0, sizeof(v11));
      ChangeStamp[1] = 1024;
      if ( GetUserNameW(v11, &ChangeStamp[1]) )
      {
        v3 = (unsigned __int16 *)qword_1803745E0;
        do
        {
          v4 = *(unsigned __int16 *)((char *)v11 + (_QWORD)v3 - qword_1803745E0);
          v5 = *v3 - v4;
          if ( v5 )
            break;
          ++v3;
        }
        while ( v4 );
        return v5 == 0;
      }
      else
      {
        return 0;
      }
    }
  }
  return v2;
}
