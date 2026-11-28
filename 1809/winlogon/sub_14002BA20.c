/*
 * XREFs of sub_14002BA20 @ 0x14002BA20
 * Callers:
 *     sub_140033B68 @ 0x140033B68 (sub_140033B68.c)
 * Callees:
 *     sub_140006BD0 @ 0x140006BD0 (sub_140006BD0.c)
 *     sub_1400091C8 @ 0x1400091C8 (sub_1400091C8.c)
 *     sub_140009B98 @ 0x140009B98 (sub_140009B98.c)
 *     sub_140009D00 @ 0x140009D00 (sub_140009D00.c)
 *     sub_1400226F0 @ 0x1400226F0 (sub_1400226F0.c)
 *     sub_14002BC38 @ 0x14002BC38 (sub_14002BC38.c)
 *     sub_140038BF0 @ 0x140038BF0 (sub_140038BF0.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 *     sub_140050460 @ 0x140050460 (sub_140050460.c)
 *     sub_140050A10 @ 0x140050A10 (sub_140050A10.c)
 *     sub_140050A4C @ 0x140050A4C (sub_140050A4C.c)
 *     sub_140051A7C @ 0x140051A7C (sub_140051A7C.c)
 *     sub_140052A3C @ 0x140052A3C (sub_140052A3C.c)
 */

int __fastcall sub_14002BA20(__int64 a1)
{
  _TP_TIMER *v2; // rcx
  _TP_TIMER *v3; // rcx
  __int64 v4; // rcx
  void *v5; // rsi
  HANDLE ProcessHeap; // rax
  void *v7; // rsi
  HANDLE v8; // rax
  __int64 v9; // r8
  __int64 v10; // rdi
  FARPROC RtlUnsubscribeWnfNotificationWaitForCompletion; // rax
  __int64 v12; // rdi
  _TP_TIMER *v13; // rcx
  _TP_TIMER *v14; // rcx
  HANDLE *v15; // rbx
  bool v16; // zf
  HMODULE v17; // rax
  HMODULE v18; // rax
  HANDLE v19; // rax
  void *v21; // [rsp+40h] [rbp+8h] BYREF

  *(_BYTE *)a1 = 0;
  v2 = *(_TP_TIMER **)(a1 + 48);
  if ( v2 )
    sub_140009B98(v2);
  *(_QWORD *)(a1 + 48) = 0LL;
  v3 = *(_TP_TIMER **)(a1 + 56);
  if ( v3 )
    sub_140009B98(v3);
  *(_QWORD *)(a1 + 56) = 0LL;
  v4 = *(_QWORD *)(a1 + 264);
  if ( v4 )
    sub_140038BF0(v4);
  v5 = *(void **)(a1 + 232);
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v5);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 168));
  v7 = *(void **)(a1 + 160);
  if ( v7 )
  {
    v8 = GetProcessHeap();
    HeapFree(v8, 0, v7);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(a1 + 96));
  v9 = *(_QWORD *)(a1 + 88);
  if ( v9 && qword_1400AAAA8 )
    sub_1400091C8((LPCRITICAL_SECTION)&qword_1400AAAA8[25], qword_1400AAAA8, v9);
  v10 = *(_QWORD *)(a1 + 80);
  RtlUnsubscribeWnfNotificationWaitForCompletion = (FARPROC)qword_1400AA100;
  if ( v10 )
  {
    if ( qword_1400AA100
      || (v17 = sub_1400226F0(),
          RtlUnsubscribeWnfNotificationWaitForCompletion = GetProcAddress(
                                                             v17,
                                                             "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (qword_1400AA100 = (__int64)RtlUnsubscribeWnfNotificationWaitForCompletion) != 0) )
    {
      ((void (__fastcall *)(__int64))RtlUnsubscribeWnfNotificationWaitForCompletion)(v10);
      RtlUnsubscribeWnfNotificationWaitForCompletion = (FARPROC)qword_1400AA100;
    }
  }
  v12 = *(_QWORD *)(a1 + 72);
  if ( v12 )
  {
    if ( RtlUnsubscribeWnfNotificationWaitForCompletion
      || (v18 = sub_1400226F0(),
          RtlUnsubscribeWnfNotificationWaitForCompletion = GetProcAddress(
                                                             v18,
                                                             "RtlUnsubscribeWnfNotificationWaitForCompletion"),
          (qword_1400AA100 = (__int64)RtlUnsubscribeWnfNotificationWaitForCompletion) != 0) )
    {
      LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = ((__int64 (__fastcall *)(__int64))RtlUnsubscribeWnfNotificationWaitForCompletion)(v12);
    }
  }
  v13 = *(_TP_TIMER **)(a1 + 56);
  if ( v13 )
    LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = sub_140050A10(v13);
  v14 = *(_TP_TIMER **)(a1 + 48);
  if ( v14 )
    LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = sub_140050A10(v14);
  v15 = *(HANDLE **)(a1 + 16);
  if ( v15 )
  {
    sub_140006BD0(v15 + 1, &v21);
    v16 = *(_DWORD *)v15 == 1;
    LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = *(_DWORD *)v15 - 1;
    *(_DWORD *)v15 = (_DWORD)RtlUnsubscribeWnfNotificationWaitForCompletion;
    if ( v16 )
    {
      sub_140050A4C(v15 + 2);
      sub_140052A3C(&v21, 0LL);
      if ( (unsigned __int8)sub_14002BC38() )
      {
        LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = sub_140051A7C(v15 + 4);
      }
      else
      {
        sub_140050460(v15);
        v19 = GetProcessHeap();
        LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = HeapFree(v19, 0, v15);
      }
    }
    if ( v21 )
      LODWORD(RtlUnsubscribeWnfNotificationWaitForCompletion) = sub_140009D00(v21);
  }
  return (int)RtlUnsubscribeWnfNotificationWaitForCompletion;
}
