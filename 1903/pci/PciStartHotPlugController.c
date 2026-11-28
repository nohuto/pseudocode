/*
 * XREFs of PciStartHotPlugController @ 0x1C001CDC4
 * Callers:
 *     ExpressBridgeStart @ 0x1C0038694 (ExpressBridgeStart.c)
 * Callees:
 *     __security_check_cookie @ 0x1C000D660 (__security_check_cookie.c)
 *     _TlgCreateSz @ 0x1C0013E98 (_TlgCreateSz.c)
 *     _TlgKeywordOn @ 0x1C0013ED0 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x1C0013F04 (_TlgWrite.c)
 *     PciAddCommandToAction @ 0x1C001B234 (PciAddCommandToAction.c)
 *     PciCreateHotPlugAction @ 0x1C001B26C (PciCreateHotPlugAction.c)
 *     PciProcessHotPlugQueues @ 0x1C001C7F0 (PciProcessHotPlugQueues.c)
 */

__int64 __fastcall PciStartHotPlugController(__int64 a1)
{
  unsigned int v2; // r12d
  ULONGLONG v3; // rdx
  unsigned int i; // r15d
  const struct _TlgProvider_t *v5; // rcx
  __int64 v6; // r13
  const CHAR *v7; // r8
  const CHAR *v8; // rdx
  char v9; // bl
  char v10; // di
  char v11; // si
  const CHAR *v12; // rdx
  char v13; // r9
  const CHAR *v14; // rdx
  char v15; // r10
  const CHAR *v16; // r10
  const CHAR *v17; // r9
  const CHAR *v18; // rdx
  char v19; // r11
  const CHAR *v20; // r10
  const CHAR *v21; // r9
  const CHAR *v22; // rdx
  const CHAR *v23; // r10
  const CHAR *v24; // r9
  const CHAR *v25; // rdx
  const CHAR *v26; // r10
  const CHAR *v27; // r9
  const CHAR *v28; // rdx
  TraceLoggingHProvider v29; // rcx
  LPCGUID v30; // r8
  LPCGUID v31; // r9
  unsigned int v32; // eax
  int v33; // eax
  __int64 v34; // r8
  __int64 v35; // r11
  ULONGLONG *v36; // r11
  ULONGLONG **v37; // rax
  __int64 v39; // [rsp+38h] [rbp-89h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-81h] BYREF
  EVENT_DATA_DESCRIPTOR pData; // [rsp+58h] [rbp-69h] BYREF
  _EVENT_DATA_DESCRIPTOR pDesc; // [rsp+78h] [rbp-49h] BYREF
  _EVENT_DATA_DESCRIPTOR v43; // [rsp+88h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v44; // [rsp+98h] [rbp-29h] BYREF
  _EVENT_DATA_DESCRIPTOR v45; // [rsp+A8h] [rbp-19h] BYREF
  _EVENT_DATA_DESCRIPTOR v46; // [rsp+B8h] [rbp-9h] BYREF
  _EVENT_DATA_DESCRIPTOR v47; // [rsp+C8h] [rbp+7h] BYREF
  _EVENT_DATA_DESCRIPTOR v48; // [rsp+D8h] [rbp+17h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v2 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 24), &LockHandle);
  for ( i = 0; i < *(_DWORD *)(a1 + 224); ++i )
  {
    v5 = (const struct _TlgProvider_t *)(272LL * i);
    v6 = (__int64)&v5[4].ProviderMetadataPtr + a1;
    if ( (unsigned int)dword_1C002D0D8 > 5 && TlgKeywordOn(v5, v3) )
    {
      v8 = "Yes";
      if ( !*(_BYTE *)(v6 + 5) )
        v8 = v7;
      v9 = *(_BYTE *)(v6 + 211);
      v10 = *(_BYTE *)(v6 + 212);
      v11 = *(_BYTE *)(v6 + 213);
      TlgCreateSz(&pDesc, v8);
      v12 = "Yes";
      if ( !v13 )
        v12 = "No";
      TlgCreateSz(&v43, v12);
      v14 = "Yes";
      if ( !v15 )
        v14 = "No";
      TlgCreateSz(&v44, v14);
      v18 = v17;
      if ( !v19 )
        v18 = v16;
      TlgCreateSz(&v45, v18);
      v22 = v21;
      if ( !v9 )
        v22 = v20;
      TlgCreateSz(&v46, v22);
      v25 = v24;
      if ( !v10 )
        v25 = v23;
      TlgCreateSz(&v47, v25);
      v28 = v27;
      if ( !v11 )
        v28 = v26;
      TlgCreateSz(&v48, v28);
      TlgWrite(v29, &unk_1C00261AB, v30, v31, 9u, &pData);
    }
    v32 = *(_DWORD *)(v6 + 8);
    if ( v32 <= 1 || v32 == 7 )
    {
      v33 = PciCreateHotPlugAction(a1, v6, 2, 0LL, 0LL, &v39);
      if ( v33 >= 0 )
      {
        if ( *(_DWORD *)(v6 + 8) == 7 )
          v34 = 2LL;
        else
          v34 = 0LL;
        PciAddCommandToAction(v39, 2, v34);
        PciAddCommandToAction(v35, 3, 0LL);
        v3 = a1 + 8;
        v37 = *(ULONGLONG ***)(a1 + 16);
        if ( *v37 != (ULONGLONG *)(a1 + 8) )
          __fastfail(3u);
        *v36 = v3;
        v36[1] = (ULONGLONG)v37;
        *v37 = v36;
        *(_QWORD *)(a1 + 16) = v36;
      }
      else
      {
        v2 = v33;
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  PciProcessHotPlugQueues(a1);
  return v2;
}
