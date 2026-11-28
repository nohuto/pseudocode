/*
 * XREFs of AllocCollectionResources @ 0x1C00294BC
 * Callers:
 *     HidpFdoInitializeDevice @ 0x1C0011508 (HidpFdoInitializeDevice.c)
 * Callees:
 *     memset @ 0x1C0003980 (memset.c)
 *     WPP_RECORDER_SF_qdd @ 0x1C0006DD8 (WPP_RECORDER_SF_qdd.c)
 *     WPP_RECORDER_SF_q @ 0x1C00074D0 (WPP_RECORDER_SF_q.c)
 *     GetHidclassCollection @ 0x1C000BA6C (GetHidclassCollection.c)
 *     HidpGetCollectionDescriptor @ 0x1C000BFA4 (HidpGetCollectionDescriptor.c)
 *     TraceLoggingNoCollectionDescriptor @ 0x1C0011C3C (TraceLoggingNoCollectionDescriptor.c)
 *     WPP_RECORDER_SF_qd @ 0x1C001201C (WPP_RECORDER_SF_qd_ea_1C001201C.c)
 */

__int64 __fastcall AllocCollectionResources(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebp
  char *HidclassCollection; // rax
  SIZE_T v5; // rdx
  char *v6; // rsi
  unsigned int v7; // eax
  unsigned int v8; // ebp
  PVOID PoolWithTag; // rax
  int v10; // edx
  void *v11; // rbx
  int CollectionDescriptor; // ebx
  __int64 v13; // rax
  size_t v14; // r14
  PVOID v15; // rax
  PVOID v16; // rbp
  unsigned int v18; // [rsp+80h] [rbp+18h] BYREF

  v2 = a2;
  HidclassCollection = GetHidclassCollection(a1, a2);
  v6 = HidclassCollection;
  if ( HidclassCollection )
  {
    v7 = *((_DWORD *)HidclassCollection + 62);
    v18 = v7;
    if ( v7 )
    {
      v8 = v7;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v7, 0x43646948u);
      v11 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, v8);
      *((_QWORD *)v6 + 33) = v11;
      if ( v11 )
      {
        CollectionDescriptor = HidpGetCollectionDescriptor(a1, *(_DWORD *)v6, v11, &v18);
      }
      else
      {
        CollectionDescriptor = -1073741670;
        *((_QWORD *)v6 + 33) = MmBadPointer;
        LOBYTE(v10) = 2;
        WPP_RECORDER_SF_qd(
          *(_QWORD *)(a1 + 600),
          v10,
          2,
          13,
          (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
          *(_QWORD *)a1,
          154);
      }
      if ( CollectionDescriptor < 0 )
        goto LABEL_21;
      v13 = *(_QWORD *)(a1 + 88);
      v5 = *(unsigned __int16 *)(v13 + 40LL * *((unsigned int *)v6 + 1) + 20);
      if ( *(_WORD *)(v13 + 40LL * *((unsigned int *)v6 + 1) + 20) )
      {
        if ( v6[252] )
        {
          *((_QWORD *)v6 + 34) = MmBadPointer;
        }
        else
        {
          v14 = *(unsigned __int16 *)(v13 + 40LL * *((unsigned int *)v6 + 1) + 20);
          v15 = ExAllocatePoolWithTag(NonPagedPoolNx, v5, 0x43646948u);
          v16 = v15;
          if ( v15 )
            memset(v15, 0, v14);
          *((_QWORD *)v6 + 34) = v16;
          if ( !v16 )
            CollectionDescriptor = -1073741670;
        }
        *(_BYTE *)(a1 + 340) = 0;
      }
      else
      {
        LOBYTE(v5) = 4;
        WPP_RECORDER_SF_q(
          *(_QWORD *)(a1 + 600),
          v5,
          2,
          14,
          (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
          *(_QWORD *)a1);
        *((_QWORD *)v6 + 34) = MmBadPointer;
      }
    }
    else
    {
      CollectionDescriptor = -1073741438;
      LOBYTE(v5) = 2;
      WPP_RECORDER_SF_qdd(
        *(_QWORD *)(a1 + 600),
        v5,
        2,
        15,
        (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
        *(_QWORD *)a1,
        0,
        130);
      TraceLoggingNoCollectionDescriptor((const struct _TlgProvider_t *)a1, v2);
    }
  }
  else
  {
    CollectionDescriptor = -1073741668;
  }
  if ( CollectionDescriptor < 0 )
  {
LABEL_21:
    LOBYTE(v5) = 2;
    WPP_RECORDER_SF_qd(
      *(_QWORD *)(a1 + 600),
      v5,
      2,
      16,
      (__int64)&WPP_c27b1c0947e1334f66404685af694688_Traceguids,
      *(_QWORD *)a1,
      CollectionDescriptor);
  }
  return (unsigned int)CollectionDescriptor;
}
