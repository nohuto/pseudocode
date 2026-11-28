/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C0053250
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C004D080 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00D6130 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C01323E8 (WPP_SF_.c)
 *     McTemplateK0pzqq @ 0x1C0136AB4 (McTemplateK0pzqq.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C0138388 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, _QWORD *a3)
{
  unsigned __int8 v3; // r15
  _QWORD *v4; // r14
  int v6; // eax
  _QWORD *v7; // rbp
  __int64 *v8; // rbx
  __int64 *i; // rdi
  int v10; // eax
  int v11; // edi
  bool v12; // zf
  int v13; // edi
  __int64 v14; // rax
  unsigned int v15; // ecx
  struct _MDL **v16; // rdx
  struct _MDL *k; // rax
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // r9
  _QWORD *v21; // rdx
  __int64 result; // rax
  _QWORD *m; // rbx
  int v24; // ecx
  int v25; // ebx
  int v26; // ebx
  __int64 v27; // rax
  struct _MDL **v28; // rdx
  unsigned int v29; // ecx
  struct _MDL *j; // rcx
  _QWORD *v31; // rsi
  __int64 v32; // r9
  _QWORD *v33; // rdi
  __int64 v34; // rcx
  _QWORD *v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rax
  PDEVICE_OBJECT v38; // rcx
  __int64 v39; // rdx
  __int64 v40; // rcx
  __int64 v41; // rcx
  char v42; // [rsp+28h] [rbp-80h]
  char v43[4]; // [rsp+30h] [rbp-78h]
  _QWORD *v44; // [rsp+48h] [rbp-60h] BYREF
  __int64 v45; // [rsp+50h] [rbp-58h]
  __int64 v46; // [rsp+58h] [rbp-50h]

  v3 = (unsigned __int8)a3;
  v4 = &v44;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( !v6 )
      goto LABEL_3;
    if ( v6 == -1073741306 )
    {
      v36 = a1[2];
      v37 = *(unsigned __int16 *)(v36 + 10);
      if ( *(_DWORD *)(v37 + v36 + 24) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v37 + v36 + 16) + 80LL)) )
        {
          v38 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v39 = 13LL;
LABEL_57:
            WPP_SF_(*((_QWORD *)v38 + 3), v39, &WPP_afd1fb13a0893854d0f83d4087f394df_Traceguids);
          }
        }
      }
    }
    else
    {
      v38 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v39 = 14LL;
        goto LABEL_57;
      }
    }
LABEL_3:
    v8 = (__int64 *)a1[1];
    a1 = (__int64 *)*a1;
    if ( v8 )
    {
      for ( i = (__int64 *)*v8; *v8; i = (__int64 *)*v8 )
      {
        *v8 = *i;
        v24 = *((_DWORD *)i + 21);
        v25 = *((_DWORD *)i + 10) + *((_DWORD *)i + 22) - *((_DWORD *)i + 20) - v24;
        v12 = *((_DWORD *)i + 6) + v25 == 0;
        v26 = *((_DWORD *)i + 6) + v25;
        *((_DWORD *)i + 22) = 0;
        if ( !v12 )
        {
          do
          {
            v40 = i[4];
            i[4] = *(_QWORD *)v40;
            v26 -= *(_DWORD *)(v40 + 40);
            ((void (*)(void))NetioFreeMdl)();
          }
          while ( v26 );
          v24 = *((_DWORD *)i + 21);
        }
        v27 = i[4];
        *((_DWORD *)i + 6) = v24;
        v28 = (struct _MDL **)v27;
        v29 = *((_DWORD *)i + 20);
        *((_DWORD *)i + 10) = v29;
        i[1] = v27;
        *((_DWORD *)i + 4) = v29;
        if ( v27 && v29 > *(_DWORD *)(v27 + 40) )
        {
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)i);
          v28 = (struct _MDL **)i[4];
        }
        for ( j = *v28; *v28; j = *v28 )
        {
          *v28 = j->Next;
          if ( !j->Next && (*((_DWORD *)i + 23) & 4) != 0 )
            ((void (*)(void))NetioFreeMdl)();
          else
            IoFreeMdl(j);
          v28 = (struct _MDL **)i[4];
        }
        NetioFreeNetBuffer(i, v3);
        v8 = (__int64 *)v7[1];
      }
      v10 = *((_DWORD *)v8 + 21);
      v11 = *((_DWORD *)v8 + 22) + *((_DWORD *)v8 + 6) - v10 - *((_DWORD *)v8 + 20);
      v12 = *((_DWORD *)v8 + 10) + v11 == 0;
      v13 = *((_DWORD *)v8 + 10) + v11;
      *((_DWORD *)v8 + 22) = 0;
      if ( !v12 )
      {
        do
        {
          v41 = v8[4];
          v8[4] = *(_QWORD *)v41;
          v13 -= *(_DWORD *)(v41 + 40);
          ((void (*)(void))NetioFreeMdl)();
        }
        while ( v13 );
        v10 = *((_DWORD *)v8 + 21);
      }
      *((_DWORD *)v8 + 6) = v10;
      v14 = v8[4];
      v15 = *((_DWORD *)v8 + 20);
      v16 = (struct _MDL **)v14;
      *((_DWORD *)v8 + 10) = v15;
      v8[1] = v14;
      *((_DWORD *)v8 + 4) = v15;
      if ( v14 && v15 > *(_DWORD *)(v14 + 40) )
      {
        NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)v8);
        v16 = (struct _MDL **)v8[4];
      }
      for ( k = *v16; *v16; k = *v16 )
      {
        *v16 = k->Next;
        if ( k->Next || (*((_DWORD *)v8 + 23) & 4) == 0 )
          IoFreeMdl(k);
        else
          NetioFreeMdl(k);
        v16 = (struct _MDL **)v8[4];
      }
    }
    v18 = v7[2];
    v19 = *(unsigned __int16 *)(v18 + 10);
    v20 = *(unsigned int *)(v19 + v18 + 24);
    if ( (_DWORD)v20 )
    {
      v21 = *(_QWORD **)(v19 + v18 + 16);
      do
      {
        a3 = v21;
        v21 = (_QWORD *)*v21;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)a3 + 15, 0xFFFFFFFF) == 1 )
        {
          *v4 = a3;
          v4 = a3;
        }
        v12 = (_DWORD)v20 == 1;
        v20 = (unsigned int)(v20 - 1);
      }
      while ( !v12 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, v3, a3, v20);
    *v4 = 0LL;
  }
  while ( a1 );
  for ( m = v44; m; result = FsbFree(v33) )
  {
    v31 = m + 10;
    v32 = m[10];
    v33 = m;
    m = (_QWORD *)*m;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v32 + 642) & 0x200) != 0) )
    {
      v45 = 0LL;
      v46 = 0LL;
      if ( (byte_1C020ACB2 & 4) != 0 )
      {
        *(_DWORD *)v43 = *((_DWORD *)v33 + 23);
        v42 = *((_BYTE *)v33 + 64) - *((_BYTE *)v33 + 24);
        v46 = 0LL;
        v45 = v32;
        McTemplateK0pzqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_COMPLETE,
          (__int64)L"normal",
          v42,
          v43[0]);
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v33[5])(
      v33[6],
      *((unsigned int *)v33 + 14),
      v33[8] - v33[3],
      v32);
    v34 = *v31;
    if ( !*(_DWORD *)(*v31 + 104LL) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v34 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v34 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v34 + 536);
      }
      else
      {
        v35 = (_QWORD *)(v34 + 536);
        *v35 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v35);
      }
    }
  }
  return result;
}
