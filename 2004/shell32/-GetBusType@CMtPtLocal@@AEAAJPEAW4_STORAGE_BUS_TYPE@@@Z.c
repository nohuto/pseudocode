/*
 * XREFs of ?GetBusType@CMtPtLocal@@AEAAJPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x18035075C
 * Callers:
 *     ?IsSDCard@CMtPtLocal@@UEAAHXZ @ 0x180352000 (-IsSDCard@CMtPtLocal@@UEAAHXZ.c)
 *     ?IsUsbDrive@CMtPtLocal@@UEAAHXZ @ 0x180352030 (-IsUsbDrive@CMtPtLocal@@UEAAHXZ.c)
 * Callees:
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x18005D5DC (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801BA4B8 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z @ 0x1803505E4 (-GetBusType@@YAJPEAXPEAW4_STORAGE_BUS_TYPE@@@Z.c)
 *     ?_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z @ 0x1803531CC (-_GetHandleWithAccessAndShareMode@CMtPtLocal@@AEAAPEAXKK@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CMtPtLocal::GetBusType(CMtPtLocal *this, enum _STORAGE_BUS_TYPE *a2)
{
  CMtPtLocal *v4; // rcx
  __int64 v5; // r8
  __int64 v6; // r9
  char *HandleWithAccessAndShareMode; // rbx
  const char *v8; // r9
  unsigned int LastError; // edi
  int BusType; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  *a2 = BusTypeUnknown;
  if ( !*((_QWORD *)this + 72) )
    return 0LL;
  if ( CMtPtLocal::CanUseVolume(this) || *(_DWORD *)(v6 + 84) )
  {
LABEL_12:
    *a2 = *(enum _STORAGE_BUS_TYPE *)(v5 + 84);
    return 0LL;
  }
  HandleWithAccessAndShareMode = (char *)CMtPtLocal::_GetHandleWithAccessAndShareMode(v4, 0, 3u);
  if ( ((unsigned __int64)(HandleWithAccessAndShareMode + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    BusType = GetBusType(HandleWithAccessAndShareMode, (enum _STORAGE_BUS_TYPE *)(*((_QWORD *)this + 72) + 84LL));
    LastError = BusType;
    if ( BusType < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x858,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
        (const char *)(unsigned int)BusType);
      goto LABEL_8;
    }
    CloseHandle(HandleWithAccessAndShareMode);
    v5 = *((_QWORD *)this + 72);
    goto LABEL_12;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x857,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\mtptl2.cpp",
                v8);
LABEL_8:
  if ( (unsigned __int64)(HandleWithAccessAndShareMode - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(HandleWithAccessAndShareMode);
  return LastError;
}
