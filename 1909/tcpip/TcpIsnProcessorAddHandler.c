/*
 * XREFs of TcpIsnProcessorAddHandler @ 0x1C0143408
 * Callers:
 *     TcpProcessorAddHandler @ 0x1C0133968 (TcpProcessorAddHandler.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C007F914 (RtlAcquireReadLock.c)
 *     memset @ 0x1C00D74C0 (memset.c)
 *     WPP_SF_d @ 0x1C0132414 (WPP_SF_d.c)
 */

__int64 __fastcall TcpIsnProcessorAddHandler(unsigned int a1, int a2)
{
  int v2; // ebp
  __int64 v3; // r15
  __int64 i; // rdi
  __int64 v6; // rcx
  __int64 *v7; // rax
  unsigned int v8; // esi
  __int64 v9; // r13
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rdi
  __int64 v12; // rbx
  _QWORD *v13; // r12
  _DWORD *v14; // rax
  __int64 *v15; // rdx
  __int64 v16; // r8
  PVOID *v17; // rbx
  KIRQL NewIrql; // [rsp+58h] [rbp+10h] BYREF

  v2 = 0;
  v3 = a1;
  switch ( a2 )
  {
    case 0:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xAu,
          (__int64)&WPP_4654f0368b5f3c51fdbb5d623796cdad_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      v7 = (__int64 *)AfIsnListHead;
      v8 = 0;
      while ( v7 != &AfIsnListHead )
      {
        v7 = (__int64 *)*v7;
        ++v8;
      }
      _InterlockedDecrement(&dword_1C020A258);
      KeLowerIrql(NewIrql);
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xBu,
          (__int64)&WPP_4654f0368b5f3c51fdbb5d623796cdad_Traceguids,
          v8);
      }
      v9 = v8;
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 8LL * v8, 0x49706354u);
      v11 = PoolWithTag;
      if ( PoolWithTag )
      {
        memset(PoolWithTag, 0, 8LL * v8);
        LODWORD(v12) = 0;
        if ( v8 )
        {
          v13 = v11;
          while ( v2 >= 0 )
          {
            v14 = ExAllocatePoolWithTag((POOL_TYPE)512, 0x50uLL, 0x49706354u);
            *v13 = v14;
            if ( v14 )
            {
              *v14 = 1732584193;
              v14[1] = -271733879;
              v14[2] = -1732584194;
              v14[3] = 271733878;
              *((_OWORD *)v14 + 1) = Md5Buffer;
              *((_OWORD *)v14 + 2) = xmmword_1C020A270;
              *((_OWORD *)v14 + 3) = xmmword_1C020A280;
              *((_OWORD *)v14 + 4) = xmmword_1C020A290;
              v14[19] = 0;
              v2 = 0;
              v14[18] = 448;
            }
            else
            {
              v2 = -1073741801;
            }
            LODWORD(v12) = v12 + 1;
            ++v13;
            if ( (unsigned int)v12 >= v8 )
            {
              if ( v2 < 0 )
                break;
              goto LABEL_48;
            }
          }
        }
        else
        {
LABEL_48:
          RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
          v15 = (__int64 *)AfIsnListHead;
          while ( v15 != &AfIsnListHead )
          {
            v16 = v15[3];
            v15 = (__int64 *)*v15;
            if ( !*(_QWORD *)(v16 + 8 * v3) )
            {
              v12 = (unsigned int)(v12 - 1);
              *(_QWORD *)(v16 + 8 * v3) = v11[v12];
              v11[v12] = 0LL;
            }
          }
          _InterlockedDecrement(&dword_1C020A258);
          KeLowerIrql(NewIrql);
        }
        if ( v8 )
        {
          v17 = (PVOID *)v11;
          do
          {
            if ( *v17 )
              ExFreePoolWithTag(*v17, 0);
            ++v17;
            --v9;
          }
          while ( v9 );
        }
        ExFreePoolWithTag(v11, 0x49706354u);
      }
      else
      {
        return (unsigned int)-1073741801;
      }
      return (unsigned int)v2;
    case 1:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xEu,
          (__int64)&WPP_4654f0368b5f3c51fdbb5d623796cdad_Traceguids,
          a1);
      }
      return (unsigned int)v2;
    case 2:
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_d(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xCu,
          (__int64)&WPP_4654f0368b5f3c51fdbb5d623796cdad_Traceguids,
          a1);
      }
      RtlAcquireReadLock((volatile signed __int32 *)&AfIsnLock, &NewIrql);
      for ( i = AfIsnListHead; (__int64 *)i != &AfIsnListHead; i = *(_QWORD *)i )
      {
        if ( *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) )
        {
          v6 = *(_QWORD *)(i + 24);
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_d(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              0xDu,
              (__int64)&WPP_4654f0368b5f3c51fdbb5d623796cdad_Traceguids,
              *(unsigned __int16 *)(i + 18));
            v6 = *(_QWORD *)(i + 24);
          }
          ExFreePoolWithTag(*(PVOID *)(v6 + 8 * v3), 0);
          *(_QWORD *)(*(_QWORD *)(i + 24) + 8 * v3) = 0LL;
        }
      }
      _InterlockedDecrement(&dword_1C020A258);
      KeLowerIrql(NewIrql);
      return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_4654f0368b5f3c51fdbb5d623796cdad_Traceguids, a2);
  }
  return 3221225485LL;
}
