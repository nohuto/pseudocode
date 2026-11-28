/*
 * XREFs of ?WalkSetting@WalkStructuredState@@CAJPEAXAEBUtag_STATE_ENUM_ITEM@@AEBU_FILETIME@@22@Z @ 0x1800DBDEC
 * Callers:
 *     ?WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z @ 0x1800DBFB4 (-WalkSettings@WalkStructuredState@@CAJPEAXAEBU_FILETIME@@11@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000AFE0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoPtrRtlHeap@E@@QEAA@XZ @ 0x180023A70 (--1-$AutoPtrRtlHeap@E@@QEAA@XZ.c)
 *     ?StateRegTypeToStateType@SettingsTypeSystem@@SA?AW4tag_STATE_VALUE_TYPE@@K@Z @ 0x18002855C (-StateRegTypeToStateType@SettingsTypeSystem@@SA-AW4tag_STATE_VALUE_TYPE@@K@Z.c)
 *     RegGetValueW @ 0x180031AA0 (RegGetValueW.c)
 *     RegSetValueExW @ 0x180036A60 (RegSetValueExW.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180089D00 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z @ 0x1800DBAD8 (-IsInRange@StateFileTime@@SA_NAEBU_FILETIME@@00@Z.c)
 */

__int64 __fastcall WalkStructuredState::WalkSetting(
        HKEY *a1,
        const struct tag_STATE_ENUM_ITEM *a2,
        const struct _FILETIME *a3,
        const struct _FILETIME *a4,
        const struct _FILETIME *a5)
{
  HKEY v5; // r15
  unsigned int v6; // edi
  const WCHAR *v8; // r8
  unsigned int ValueW; // eax
  const BYTE *v13; // rbx
  __int64 v14; // rdx
  unsigned int v15; // eax
  __int64 v16; // rdx
  DWORD v17; // esi
  DWORD v18; // r9d
  PVOID pvData[9]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  SIZE_T Size; // [rsp+90h] [rbp+8h] BYREF
  DWORD dwType; // [rsp+98h] [rbp+10h] BYREF

  v5 = *a1;
  v6 = 0;
  v8 = (const WCHAR *)*((_QWORD *)a2 + 1);
  LODWORD(Size) = 0;
  ValueW = RegGetValueW(v5, 0LL, v8, 0xFFFFu, 0LL, 0LL, (LPDWORD)&Size);
  if ( ValueW )
    return wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)0x86,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
             (const char *)ValueW);
  pvData[0] = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
  v13 = (const BYTE *)pvData[0];
  if ( pvData[0] )
  {
    v15 = RegGetValueW(v5, 0LL, *((LPCWSTR *)a2 + 1), 0xFFFFu, &dwType, pvData[0], (LPDWORD)&Size);
    if ( v15 )
    {
      v16 = 139LL;
LABEL_16:
      v6 = wil::details::in1diag3::Return_Win32(
             retaddr,
             (void *)v16,
             (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
             (const char *)v15);
      goto LABEL_17;
    }
    v17 = Size;
    if ( (unsigned int)Size >= 8 )
    {
      if ( (unsigned int)SettingsTypeSystem::StateRegTypeToStateType(dwType) != 39 )
      {
        if ( !StateFileTime::IsInRange(a3, a4, (const struct _FILETIME *)((char *)pvData[0] + v17 - 8)) )
          goto LABEL_17;
        v18 = dwType;
        *(struct _FILETIME *)((char *)pvData[0] + v17 - 8) = *a5;
        v15 = RegSetValueExW(v5, *((LPCWSTR *)a2 + 1), 0, v18, v13, v17);
        if ( !v15 )
          goto LABEL_17;
        v16 = 154LL;
        goto LABEL_16;
      }
      v14 = 145LL;
    }
    else
    {
      v14 = 142LL;
    }
    v6 = -2147024883;
    goto LABEL_12;
  }
  v6 = -2147024882;
  v14 = 137LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\inc\\walkstructuredstate.hpp",
    (const char *)v6);
LABEL_17:
  AutoPtrRtlHeap<unsigned char>::~AutoPtrRtlHeap<unsigned char>(pvData);
  return v6;
}
