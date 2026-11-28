/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C0067990
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066190 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C00D3810 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C0132A78 (WPP_SF_.c)
 *     McTemplateK0pzqq @ 0x1C0137144 (McTemplateK0pzqq.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C01389F8 (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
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
  int v20; // r9d
  _QWORD *v21; // rdx
  _QWORD *v22; // r8
  __int64 result; // rax
  _QWORD *m; // rbx
  int v25; // ecx
  int v26; // ebx
  int v27; // ebx
  __int64 v28; // rax
  struct _MDL **v29; // rdx
  unsigned int v30; // ecx
  struct _MDL *j; // rcx
  _QWORD *v32; // rsi
  __int64 v33; // r9
  _QWORD *v34; // rdi
  __int64 v35; // rcx
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  PDEVICE_OBJECT v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  char v43; // [rsp+28h] [rbp-80h]
  char v44[4]; // [rsp+30h] [rbp-78h]
  _QWORD *v45; // [rsp+48h] [rbp-60h] BYREF
  __int64 v46; // [rsp+50h] [rbp-58h]
  __int64 v47; // [rsp+58h] [rbp-50h]

  v4 = &v45;
  do
  {
    v6 = *((_DWORD *)a1 + 35);
    v7 = a1;
    if ( !v6 )
      goto LABEL_3;
    if ( v6 == -1073741306 )
    {
      v37 = a1[2];
      v38 = *(unsigned __int16 *)(v37 + 10);
      if ( *(_DWORD *)(v38 + v37 + 24) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v38 + v37 + 16) + 80LL)) )
        {
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v40 = 13LL;
LABEL_57:
            WPP_SF_(*((_QWORD *)v39 + 3), v40, &WPP_bbe33e76ae353ca57f9138e1f414467a_Traceguids);
          }
        }
      }
    }
    else
    {
      v39 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        v40 = 14LL;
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
        v25 = *((_DWORD *)i + 21);
        v26 = *((_DWORD *)i + 10) + *((_DWORD *)i + 22) - *((_DWORD *)i + 20) - v25;
        v12 = *((_DWORD *)i + 6) + v26 == 0;
        v27 = *((_DWORD *)i + 6) + v26;
        *((_DWORD *)i + 22) = 0;
        if ( !v12 )
        {
          do
          {
            v41 = i[4];
            i[4] = *(_QWORD *)v41;
            v27 -= *(_DWORD *)(v41 + 40);
            NetioFreeMdl(v41, a2);
          }
          while ( v27 );
          v25 = *((_DWORD *)i + 21);
        }
        v28 = i[4];
        *((_DWORD *)i + 6) = v25;
        v29 = (struct _MDL **)v28;
        v30 = *((_DWORD *)i + 20);
        *((_DWORD *)i + 10) = v30;
        i[1] = v28;
        *((_DWORD *)i + 4) = v30;
        if ( v28 && v30 > *(_DWORD *)(v28 + 40) )
        {
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)i);
          v29 = (struct _MDL **)i[4];
        }
        for ( j = *v29; *v29; j = *v29 )
        {
          *v29 = j->Next;
          if ( !j->Next && (*((_DWORD *)i + 23) & 4) != 0 )
            NetioFreeMdl(j, v29);
          else
            IoFreeMdl(j);
          v29 = (struct _MDL **)i[4];
        }
        NetioFreeNetBuffer(i, a3);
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
          v42 = v8[4];
          v8[4] = *(_QWORD *)v42;
          v13 -= *(_DWORD *)(v42 + 40);
          NetioFreeMdl(v42, a2);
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
          NetioFreeMdl(k, v16);
        v16 = (struct _MDL **)v8[4];
      }
    }
    v18 = v7[2];
    v19 = *(unsigned __int16 *)(v18 + 10);
    v20 = *(_DWORD *)(v19 + v18 + 24);
    if ( v20 )
    {
      v21 = *(_QWORD **)(v19 + v18 + 16);
      do
      {
        v22 = v21;
        v21 = (_QWORD *)*v21;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 15, 0xFFFFFFFF) == 1 )
        {
          *v4 = v22;
          v4 = v22;
        }
        --v20;
      }
      while ( v20 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3);
    *v4 = 0LL;
  }
  while ( a1 );
  for ( m = v45; m; result = FsbFree(v34) )
  {
    v32 = m + 10;
    v33 = m[10];
    v34 = m;
    m = (_QWORD *)*m;
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v33 + 642) & 0x200) != 0) )
    {
      v46 = 0LL;
      v47 = 0LL;
      if ( (byte_1C020AC92 & 4) != 0 )
      {
        *(_DWORD *)v44 = *((_DWORD *)v34 + 23);
        v43 = *((_BYTE *)v34 + 64) - *((_BYTE *)v34 + 24);
        v47 = 0LL;
        v46 = v33;
        McTemplateK0pzqq(
          (PMCGEN_TRACE_CONTEXT)&MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_SEND_COMPLETE,
          (__int64)L"normal",
          v43,
          v44[0]);
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, __int64))v34[5])(
      v34[6],
      *((unsigned int *)v34 + 14),
      v34[8] - v34[3],
      v33);
    v35 = *v32;
    if ( !*(_DWORD *)(*v32 + 104LL) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v35 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v35 + 116) & 0x40000001) != 0x40000000 && KeGetCurrentIrql() )
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v35 + 536);
      }
      else
      {
        v36 = (_QWORD *)(v35 + 536);
        *v36 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v36);
      }
    }
  }
  return result;
}
