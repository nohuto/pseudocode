/*
 * XREFs of TcpTcbSendDatagramsComplete @ 0x1C0072990
 * Callers:
 *     <none>
 * Callees:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0049750 (TcpCleanupTcbWorkQueueRoutine.c)
 *     __security_check_cookie @ 0x1C009DD80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C00EFA9C (WPP_SF_.c)
 *     McTemplateK0pzqq_EtwWriteTransfer @ 0x1C00FE33C (McTemplateK0pzqq_EtwWriteTransfer.c)
 *     TcpTcbQueryIpsecMtuAndRetransmit @ 0x1C00FFF6C (TcpTcbQueryIpsecMtuAndRetransmit.c)
 */

__int64 __fastcall TcpTcbSendDatagramsComplete(__int64 *a1, __int64 a2, unsigned __int8 a3)
{
  _QWORD *v3; // r14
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
  _QWORD *v25; // rsi
  unsigned __int64 v26; // r9
  _QWORD *v27; // rdi
  __int64 v28; // rcx
  int v29; // ecx
  int v30; // ebx
  int v31; // ebx
  __int64 v32; // rax
  struct _MDL **v33; // rdx
  unsigned int v34; // ecx
  struct _MDL *j; // rcx
  _QWORD *v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rax
  PDEVICE_OBJECT v39; // rcx
  __int64 v40; // rdx
  __int64 v41; // rcx
  __int64 v42; // rcx
  char v43; // [rsp+28h] [rbp-80h]
  int v44; // [rsp+30h] [rbp-78h]
  _QWORD *v45; // [rsp+40h] [rbp-68h] BYREF
  __int128 v46; // [rsp+50h] [rbp-58h] BYREF

  v3 = &v45;
  v45 = 0LL;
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
      if ( *(_DWORD *)(v38 + v37 + 32) )
      {
        if ( !(unsigned __int8)TcpTcbQueryIpsecMtuAndRetransmit(*(PKSPIN_LOCK *)(*(_QWORD *)(v38 + v37 + 24) + 80LL)) )
        {
          v39 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            v40 = 13LL;
LABEL_56:
            WPP_SF_(*((_QWORD *)v39 + 3), v40, &WPP_48e871ec709633577f1a87fdb900c011_Traceguids);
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
        goto LABEL_56;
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
        v29 = *((_DWORD *)i + 21);
        v30 = *((_DWORD *)i + 10) + *((_DWORD *)i + 22) - *((_DWORD *)i + 20) - v29;
        v12 = *((_DWORD *)i + 6) + v30 == 0;
        v31 = *((_DWORD *)i + 6) + v30;
        *((_DWORD *)i + 22) = 0;
        if ( !v12 )
        {
          do
          {
            v41 = i[4];
            i[4] = *(_QWORD *)v41;
            v31 -= *(_DWORD *)(v41 + 40);
            ((void (*)(void))NetioFreeMdl)();
          }
          while ( v31 );
          v29 = *((_DWORD *)i + 21);
        }
        v32 = i[4];
        *((_DWORD *)i + 6) = v29;
        v33 = (struct _MDL **)v32;
        v34 = *((_DWORD *)i + 20);
        *((_DWORD *)i + 10) = v34;
        i[1] = v32;
        *((_DWORD *)i + 4) = v34;
        if ( v32 && v34 > *(_DWORD *)(v32 + 40) )
        {
          NdisAdjustNetBufferCurrentMdl((PNET_BUFFER)i);
          v33 = (struct _MDL **)i[4];
        }
        for ( j = *v33; *v33; j = *v33 )
        {
          *v33 = j->Next;
          if ( !j->Next && (*((_DWORD *)i + 23) & 4) != 0 )
            ((void (*)(void))NetioFreeMdl)();
          else
            IoFreeMdl(j);
          v33 = (struct _MDL **)i[4];
        }
        NetioFreeNetBuffer(i, a3);
        v8 = (__int64 *)v7[1];
      }
      v10 = *((_DWORD *)v8 + 21);
      v11 = *((_DWORD *)v8 + 6) + *((_DWORD *)v8 + 22) - v10 - *((_DWORD *)v8 + 20);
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
        if ( !k->Next && (*((_DWORD *)v8 + 23) & 4) != 0 )
          NetioFreeMdl(k);
        else
          IoFreeMdl(k);
        v16 = (struct _MDL **)v8[4];
      }
    }
    v18 = v7[2];
    v19 = *(unsigned __int16 *)(v18 + 10);
    v20 = *(_DWORD *)(v19 + v18 + 32);
    if ( v20 )
    {
      v21 = *(_QWORD **)(v19 + v18 + 24);
      do
      {
        v22 = v21;
        v21 = (_QWORD *)*v21;
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v22 + 15, 0xFFFFFFFF) == 1 )
        {
          *v3 = v22;
          v3 = v22;
        }
        --v20;
      }
      while ( v20 );
    }
    v7[14] = 0LL;
    result = NetioFreeNetBufferList(v7, a3);
    *v3 = 0LL;
  }
  while ( a1 );
  for ( m = v45; m; result = FsbFree(v27) )
  {
    v25 = m + 10;
    v26 = m[10];
    v27 = m;
    m = (_QWORD *)*m;
    if ( dword_1C01FECA4 == 1 && (!TcpipTraceFiltersExist || (*(_WORD *)(v26 + 690) & 0x200) != 0) )
    {
      v46 = 0LL;
      if ( (byte_1C0206D42 & 4) != 0 )
      {
        v44 = *((_DWORD *)v27 + 23);
        v43 = *((_BYTE *)v27 + 64) - *((_BYTE *)v27 + 24);
        v46 = v26;
        McTemplateK0pzqq_EtwWriteTransfer(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_SEND_COMPLETE,
          (unsigned int)&v46,
          v26,
          (__int64)L"normal",
          v43,
          v44);
      }
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int64))v27[5])(
      v27[6],
      *((unsigned int *)v27 + 14),
      v27[8] - v27[3],
      v26);
    v28 = *v25;
    if ( !*(_DWORD *)(*v25 + 104LL) )
      KeBugCheck(0x1Cu);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v28 + 104), 0xFFFFFFFF) == 1 )
    {
      if ( (*(_DWORD *)(v28 + 116) & 0x40000001) == 0x40000000 || !KeGetCurrentIrql() )
      {
        v36 = (_QWORD *)(v28 + 584);
        *v36 = 0LL;
        TcpCleanupTcbWorkQueueRoutine(v36);
      }
      else
      {
        NetioInsertWorkQueue(&TcpCleanupTcbWorkQueue, v28 + 584);
      }
    }
  }
  return result;
}
