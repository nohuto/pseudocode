/*
 * XREFs of IpAttachNsiClient @ 0x1C01444B0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C0095440 (memset.c)
 *     WPP_SF_s @ 0x1C0143FAC (WPP_SF_s_ea_1C0143FAC.c)
 */

__int64 __fastcall IpAttachNsiClient(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  __int64 v8; // rdi
  _QWORD *PoolWithTag; // rax
  _QWORD *v11; // rbx

  v8 = a2 - 17352;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x170uLL, 0x636D4C4Eu);
  v11 = PoolWithTag;
  if ( !PoolWithTag )
    return 3221225626LL;
  memset(PoolWithTag, 0, 0x170uLL);
  v11[1] = a5;
  *v11 = a4;
  v11[4] = v8;
  *((_DWORD *)v11 + 10) = 1667460430;
  v11[3] = a1;
  *a6 = v11;
  *a7 = *(_QWORD *)(v8 + 17432);
  *((_DWORD *)v11 + 12) = 1;
  *((_DWORD *)v11 + 20) = 1;
  *((_DWORD *)v11 + 28) = 1;
  *((_DWORD *)v11 + 36) = 1;
  *((_DWORD *)v11 + 44) = 1;
  *((_DWORD *)v11 + 52) = 1;
  *((_DWORD *)v11 + 60) = 1;
  *((_DWORD *)v11 + 68) = 1;
  *((_DWORD *)v11 + 76) = 1;
  *((_DWORD *)v11 + 84) = 1;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v8 + 17440), (signed __int64)v11, 0LL) )
  {
    ExFreePoolWithTag(v11, 0);
    return 3221225473LL;
  }
  else
  {
    *(_DWORD *)(v8 + 17448) = 2;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40) != 0 )
    {
      WPP_SF_s(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x25u,
        (__int64)&WPP_0db36a419ea1359b1efd472e32e418ec_Traceguids,
        *(const char **)(v8 + 8));
    }
    return 0LL;
  }
}
