/*
 * XREFs of ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803B5C04
 * Callers:
 *     ?_GetDialogSettings@CTransferConfirmation@@AEAAJXZ @ 0x1803B6A8C (-_GetDialogSettings@CTransferConfirmation@@AEAAJXZ.c)
 *     ?_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z @ 0x1803B73C8 (-_GetElevatedDialogSettings@CTransferConfirmation@@AEAAJPEBUtagDLGINFO@@@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x18000A2AC (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x18008E350 (--$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18009A040 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180100704 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18032ADE8 (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     SHFormatMessageArgAlloc @ 0x1804F8024 (SHFormatMessageArgAlloc.c)
 */

__int64 __fastcall CTransferConfirmation::_AddStatus(CTransferConfirmation *this)
{
  HLOCAL v2; // rcx
  unsigned __int16 v3; // r8
  int v4; // esi
  const unsigned __int16 **v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rdx
  unsigned __int16 *v10; // rbx
  const unsigned __int16 *v11; // rbp
  void *Src; // [rsp+20h] [rbp-48h]
  HLOCAL v14; // [rsp+30h] [rbp-38h] BYREF
  HLOCAL hMem; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0LL;
  hMem = 0LL;
  if ( !*((_DWORD *)this + 20) )
  {
LABEL_4:
    LocalFree(v2);
    v4 = TResourceStringAllocCopyEx<unsigned short *>(
           hinst,
           16924LL,
           v3,
           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExLocalAlloc,
           Src,
           (char *)&hMem);
    if ( v4 < 0 )
      goto LABEL_14;
    goto LABEL_5;
  }
  LocalFree(0LL);
  if ( (int)SHFormatMessageArgAlloc(4864LL, 0LL, *((unsigned int *)this + 20), 0LL, &hMem) < 0 )
  {
    v2 = hMem;
    goto LABEL_4;
  }
LABEL_5:
  v5 = (const unsigned __int16 **)((char *)this + 192);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(v5);
  v6 = -1LL;
  do
    ++v6;
  while ( *((_WORD *)hMem + v6) );
  v7 = (__int64)v5[1] + v6;
  v14 = 0LL;
  LocalFree(0LL);
  v4 = _AllocArray<unsigned short,CTLocalAllocPolicy>(v8, 64, v7 + 1, &v14);
  if ( v4 < 0 )
  {
    v10 = (unsigned __int16 *)v14;
  }
  else
  {
    v9 = v7 + 1;
    v10 = (unsigned __int16 *)v14;
    v4 = StringCchPrintfW((unsigned __int16 *)v14, v9, *v5, hMem);
    if ( v4 >= 0 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v5);
      v11 = v10;
      v10 = 0LL;
      if ( *v5 )
        LocalFree((HLOCAL)*v5);
      *v5 = v11;
      v5[2] = (const unsigned __int16 *)-1LL;
      v5[1] = (const unsigned __int16 *)-1LL;
    }
  }
  LocalFree(v10);
LABEL_14:
  LocalFree(hMem);
  return (unsigned int)v4;
}
