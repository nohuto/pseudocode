/*
 * XREFs of LfsFlushDiskCache @ 0x1C002514C
 * Callers:
 *     LfsFlushToLsn @ 0x1C00FBA80 (LfsFlushToLsn.c)
 * Callees:
 *     LfsReleaseLch @ 0x1C000F064 (LfsReleaseLch.c)
 *     _guard_dispatch_icall_nop @ 0x1C002F820 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C002FB80 (memset.c)
 */

__int64 __fastcall LfsFlushDiskCache(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  __int64 v5; // rax
  KPRIORITY v6; // r15d
  __int64 v7; // rsi
  __int64 v8; // rdi
  _QWORD *v9; // rbx
  _QWORD *v10; // rdi
  _QWORD *i; // rcx
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  _QWORD *v16; // rax
  _QWORD *v17; // rcx
  __int64 v18; // rdx
  _QWORD *v19; // rax
  KPRIORITY Priority; // [rsp+34h] [rbp-94h]
  _QWORD *v22; // [rsp+38h] [rbp-90h]
  PVOID Object; // [rsp+40h] [rbp-88h]
  _BYTE v24[56]; // [rsp+50h] [rbp-78h] BYREF
  PKTHREAD CurrentThread; // [rsp+88h] [rbp-40h]
  __int64 v26; // [rsp+90h] [rbp-38h]
  __int64 v27; // [rsp+98h] [rbp-30h]
  char v28; // [rsp+E0h] [rbp+18h]
  unsigned int v29; // [rsp+E8h] [rbp+20h]

  v29 = 0;
  memset(v24, 0, sizeof(v24));
  v4 = *(_QWORD *)(a1 + 24);
  v22 = (_QWORD *)v4;
  Object = 0LL;
  KeInitializeEvent((PRKEVENT)&v24[16], SynchronizationEvent, 0);
  *(_QWORD *)&v24[40] = a2;
  while ( a2 > *(_QWORD *)(v4 + 296) )
  {
    v5 = *(_QWORD *)(a1 + 56);
    if ( *(_DWORD *)(v5 + 180) )
    {
      KeResetEvent((PRKEVENT)&v24[16]);
      v12 = *(_QWORD **)(v4 + 328);
      v28 = 0;
      while ( v12 != (_QWORD *)(v4 + 328) && v12[5] <= a2 )
        v12 = (_QWORD *)*v12;
      v13 = (_QWORD *)v12[1];
      if ( (_QWORD *)*v13 != v12 )
        __fastfail(3u);
      *(_QWORD *)v24 = v12;
      *(_QWORD *)&v24[8] = v13;
      *v13 = v24;
      v12[1] = v24;
      _InterlockedIncrement((volatile signed __int32 *)(v4 + 320));
      v6 = Priority;
    }
    else
    {
      *(_DWORD *)(v5 + 180) = 1;
      v22[39] = KeGetCurrentThread();
      v28 = 1;
      Object = (PVOID)v22[3];
      ObfReferenceObject(Object);
      CurrentThread = KeGetCurrentThread();
      v6 = KeSetPriorityThread(CurrentThread, 16);
      Priority = v6;
      PsEnterPriorityRegion();
    }
    v7 = v22[44];
    v26 = v7;
    v8 = v22[35];
    v27 = v8;
    LfsReleaseLch(a1);
    if ( v28 )
    {
      v29 = ((__int64 (__fastcall *)(PVOID))qword_1C008E5F8)(Object);
      ObfDereferenceObject(Object);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
      v9 = *(_QWORD **)(a1 + 24);
      if ( v9 )
      {
        if ( v9[43] < v7 )
          v9[43] = v7;
        if ( v9[37] < v8 )
          v9[37] = v8;
        *(_DWORD *)(*(_QWORD *)(a1 + 56) + 180LL) = 0;
        v9[39] = 0LL;
        v10 = v9 + 41;
        for ( i = (_QWORD *)v9[41]; i != v10; i = (_QWORD *)*v10 )
        {
          if ( v9[37] < i[5] )
          {
            v17 = (_QWORD *)v9[42];
            if ( v17 != v10 )
            {
              v18 = *v17;
              v19 = (_QWORD *)v17[1];
              if ( *(_QWORD **)(*v17 + 8LL) != v17 || (_QWORD *)*v19 != v17 )
                __fastfail(3u);
              *v19 = v18;
              *(_QWORD *)(v18 + 8) = v19;
              KeSetEvent((PRKEVENT)(v17 + 2), 0, 0);
            }
            break;
          }
          v15 = *i;
          v16 = (_QWORD *)i[1];
          if ( *(_QWORD **)(*i + 8LL) != i || (_QWORD *)*v16 != i )
            __fastfail(3u);
          *v16 = v15;
          *(_QWORD *)(v15 + 8) = v16;
          KeSetEvent((PRKEVENT)(i + 2), 0, 0);
        }
      }
      PsLeavePriorityRegion();
      if ( v6 != 16 )
        KeSetPriorityThread(KeGetCurrentThread(), Priority);
      return v29;
    }
    KeWaitForSingleObject(&v24[16], Executive, 0, 0, 0LL);
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a1 + 56), 1u);
    v14 = *(_QWORD *)(a1 + 24);
    v22 = (_QWORD *)v14;
    if ( !v14 )
      return v29;
    _InterlockedDecrement((volatile signed __int32 *)(v14 + 320));
    v4 = v14;
  }
  return v29;
}
