/*
 * XREFs of RawInitializeAf @ 0x1C011FBD0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     WPP_SF_h @ 0x1C011FC84 (WPP_SF_h.c)
 */

__int64 __fastcall RawInitializeAf(__int64 a1, __int64 a2)
{
  SIZE_T v3; // rdi
  PVOID PoolWithTag; // rax
  unsigned int v5; // ebx
  __int64 v6; // r8

  v3 = (unsigned __int64)KeQueryMaximumProcessorCountEx(0xFFFFu) << 6;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v3, 0x4E776152u);
  v5 = 0;
  *(_QWORD *)(a2 + 128) = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, v3);
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_h(*((_QWORD *)WPP_GLOBAL_Control + 3), 11LL, v6, *(unsigned __int16 *)(a2 + 24));
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v5;
}
