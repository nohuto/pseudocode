/*
 * XREFs of ?_SetAppUsageFromInfo@CConfirmationInterrupt@@AEAAJPEAPEAG_N@Z @ 0x1803EEA44
 * Callers:
 *     ?GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z @ 0x1803E9730 (-GetDescription@CConfirmationInterrupt@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ??$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z @ 0x1800192F4 (--$TResourceStringAllocCopyEx@PEAG@@YAJPEAUHINSTANCE__@@IGP6AJPEAX_KPEAPEAG@Z13@Z.c)
 *     SHFormatResMessageArgAlloc @ 0x18001B690 (SHFormatResMessageArgAlloc.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CConfirmationInterrupt::_SetAppUsageFromInfo(
        CConfirmationInterrupt *this,
        unsigned __int16 **a2,
        unsigned __int8 a3)
{
  int v3; // esi
  int InfoForFileInUse; // ebx
  unsigned __int16 v6; // r8
  __int64 (__fastcall *v7)(__int64, LPVOID *); // rbx
  unsigned int v8; // r10d
  void *v10; // [rsp+20h] [rbp-40h]
  __int64 v11; // [rsp+30h] [rbp-30h] BYREF
  LPCWSTR psz; // [rsp+38h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h] BYREF

  v3 = a3;
  *a2 = 0LL;
  psz = 0LL;
  InfoForFileInUse = GetInfoForFileInUse(*((_QWORD *)this + 10), &v11);
  if ( InfoForFileInUse >= 0 )
  {
    pv = 0LL;
    v7 = *(__int64 (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v11 + 24LL);
    CoTaskMemFree(0LL);
    InfoForFileInUse = v7(v11, &pv);
    if ( InfoForFileInUse >= 0 )
    {
      InfoForFileInUse = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v11 + 32LL))(v11, &v14);
      if ( InfoForFileInUse >= 0 )
      {
        v8 = 4 * v3 + 16812;
        if ( v14 )
        {
          if ( v14 == 1 )
            v8 = 4 * v3 + 16814;
        }
        else
        {
          v8 = 4 * v3 + 16813;
        }
        InfoForFileInUse = SHFormatResMessageArgAlloc((__int64)g_hinst, v8, (__int64)&psz, pv);
        if ( InfoForFileInUse >= 0 )
        {
          InfoForFileInUse = SHStrDupW(psz, a2);
          LocalFree((HLOCAL)psz);
        }
      }
    }
    SafeRelease<IUpdatableItemSet>(&v11);
    CoTaskMemFree(pv);
  }
  if ( !*a2 )
    return (unsigned int)TResourceStringAllocCopyEx<unsigned short *>(
                           g_hinst,
                           (unsigned int)(4 * v3 + 16811),
                           v6,
                           (__int64 (__fastcall *)(_QWORD, size_t, char **))ResourceStringAllocCopyExCoAlloc,
                           v10,
                           (char *)a2);
  return (unsigned int)InfoForFileInUse;
}
