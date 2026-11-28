/*
 * XREFs of PerfpNotifyAndCollect @ 0x1800F016C
 * Callers:
 *     PerfpNotificationCallback @ 0x1800F0050 (PerfpNotificationCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180094F00 (_guard_dispatch_icall_nop.c)
 *     StmAllocateFlat @ 0x1800EE7A0 (StmAllocateFlat.c)
 *     StmInitialize @ 0x1800EE900 (StmInitialize.c)
 *     StmpFreeChunks @ 0x1800EEB74 (StmpFreeChunks.c)
 *     McTemplateU0jqzq @ 0x1800EEEA8 (McTemplateU0jqzq.c)
 *     McTemplateU0jx @ 0x1800EEF6C (McTemplateU0jx.c)
 *     McTemplateU0q @ 0x1800EEFE0 (McTemplateU0q.c)
 *     PerfpAddQueryItemToStream @ 0x1800EF3B0 (PerfpAddQueryItemToStream.c)
 *     PerfpFreeQuery @ 0x1800EFD28 (PerfpFreeQuery.c)
 *     PerfpGetOrCreateQuery @ 0x1800EFDD4 (PerfpGetOrCreateQuery.c)
 *     PerfpReplyNotification @ 0x1800F04F4 (PerfpReplyNotification.c)
 */

__int64 __fastcall PerfpNotifyAndCollect(__int64 a1, _QWORD *a2, unsigned __int16 a3)
{
  __int64 v3; // rsi
  _RTL_SRWLOCK *v4; // r13
  int v6; // ebx
  ULONG v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rbx
  ULONG ItemToStream; // edi
  __int64 (__fastcall *v13)(__int64, _QWORD, _QWORD); // rax
  ULONG v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *i; // r14
  __int64 (__fastcall *v19)(__int64, _QWORD, _QWORD); // rax
  unsigned int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rbp
  __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned int v25; // eax
  __int64 v26; // rcx
  _QWORD *v27; // rax
  _QWORD v29[15]; // [rsp+30h] [rbp-78h] BYREF
  __int64 v30; // [rsp+B0h] [rbp+8h] BYREF
  unsigned int v31; // [rsp+C0h] [rbp+18h] BYREF

  v3 = *(_QWORD *)(a1 + 176);
  v4 = (_RTL_SRWLOCK *)(a1 + 128);
  v30 = 0LL;
  v6 = a3;
  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 128));
  v8 = PerfpGetOrCreateQuery(&v30, a1, a2, v6);
  v11 = v30;
  ItemToStream = v8;
  if ( !v8 )
  {
    v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v3 + 56);
    if ( !v13 )
      goto LABEL_8;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
    {
      McTemplateU0jqzq(v10, v9, *(_QWORD *)(a1 + 176) + 16LL, 5, *(const wchar_t **)(v30 + 16), *(_DWORD *)(v30 + 24));
      v13 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v3 + 56);
    }
    v14 = v13(5LL, *(_QWORD *)(v11 + 16), *(unsigned int *)(v11 + 24));
    ItemToStream = v14;
    if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
      McTemplateU0q(v15, &PostCallback, v14);
    if ( !ItemToStream )
    {
LABEL_8:
      StmInitialize(
        v29,
        0x1000u,
        *(PVOID (__fastcall **)(SIZE_T))(v3 + 32),
        *(BOOL (__stdcall **)(LPWCH))(v3 + 40),
        *(_QWORD *)(v3 + 48));
      ItemToStream = 0;
      for ( i = *(_QWORD **)(v11 + 40); i != (_QWORD *)(v11 + 40); i = (_QWORD *)*i )
      {
        ItemToStream = PerfpAddQueryItemToStream((__int64)v29, (__int64)i);
        if ( ItemToStream )
          break;
      }
      v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v3 + 56);
      if ( v19 )
      {
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
        {
          McTemplateU0jqzq(v17, v16, v3 + 16, 6, *(const wchar_t **)(v11 + 16), *(_DWORD *)(v11 + 24));
          v19 = *(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(v3 + 56);
        }
        v20 = v19(6LL, *(_QWORD *)(v11 + 16), *(unsigned int *)(v11 + 24));
        if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 2) != 0 )
          McTemplateU0q(v21, &PostCallback, v20);
      }
      if ( ItemToStream )
      {
        StmpFreeChunks((__int64)v29);
      }
      else
      {
        v22 = StmAllocateFlat(&v31, (__int64)v29);
        StmpFreeChunks((__int64)v29);
        if ( v22 )
        {
          if ( (Microsoft_Windows_Diagnosis_PCWEnableBits & 8) != 0 )
            McTemplateU0jx(v24, v23, v3 + 16, *a2);
          ItemToStream = PerfpReplyNotification(a1, 0LL, v22, v31);
          (*(void (__fastcall **)(__int64, _QWORD))(v3 + 40))(v22, *(_QWORD *)(v3 + 48));
        }
        else
        {
          ItemToStream = 14;
        }
      }
    }
  }
  if ( v11 )
  {
    v25 = *(_DWORD *)(a1 + 152);
    if ( v25 > 0x14 || !*(_DWORD *)(v11 + 36) && !*(_DWORD *)(v11 + 32) )
    {
      *(_DWORD *)(a1 + 152) = v25 - 1;
      v26 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11 || (v27 = *(_QWORD **)(v11 + 8), *v27 != v11) )
        __fastfail(3u);
      *v27 = v26;
      *(_QWORD *)(v26 + 8) = v27;
      PerfpFreeQuery(v3, v11);
    }
  }
  RtlReleaseSRWLockExclusive(v4);
  return ItemToStream;
}
