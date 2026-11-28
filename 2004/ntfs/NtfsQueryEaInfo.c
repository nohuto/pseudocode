/*
 * XREFs of NtfsQueryEaInfo @ 0x1C01052B4
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00E7130 (NtfsCommonQueryInformation.c)
 * Callees:
 *     memset @ 0x1C0033900 (memset.c)
 *     NtfsLookupInFileRecord @ 0x1C00DCA50 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1C0138FAC (NtfsCleanupAttributeContext.c)
 */

__int64 __fastcall NtfsQueryEaInfo(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  __int64 v6; // rsi
  __int64 result; // rax
  int v8; // ecx
  int v9; // edx
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  unsigned int v13; // r8d
  _QWORD v14[12]; // [rsp+60h] [rbp-68h] BYREF

  v6 = *(_QWORD *)(a2 + 168);
  result = 0LL;
  *a3 = 0;
  *a4 -= 4;
  if ( (*(_DWORD *)(v6 + 176) & 0x400) != 0 )
  {
    *a3 = 0;
    if ( (*(_DWORD *)(v6 + 176) & 0x40000) != 0 )
    {
      memset(v14, 0, 0x58uLL);
      if ( NtfsLookupInFileRecord(a1, v6, (_DWORD *)(v6 + 8), 0xD0u, 0LL, 0LL, 0, 0LL, 0, (__int64)v14) )
      {
        v12 = *(unsigned __int16 *)(v14[0] + 20LL);
        v11 = *(unsigned int *)(v12 + v14[0] + 4);
        if ( (_DWORD)v11 )
        {
          v13 = *(unsigned __int16 *)(v12 + v14[0]);
          if ( (unsigned int)v11 < v13 || (unsigned int)v11 > v13 + 0xFFFF )
            *a3 = v13 + 4;
          else
            *a3 = v11;
        }
      }
      return NtfsCleanupAttributeContext(v11, v14);
    }
  }
  else
  {
    result = *(_QWORD *)(a2 + 168);
    v8 = *(unsigned __int16 *)(result + 180);
    *a3 = v8;
    if ( v8 )
    {
      v9 = *(unsigned __int16 *)(*(_QWORD *)(a2 + 168) + 182LL);
      v10 = 4;
      if ( (unsigned __int16)v9 > 4u )
        v10 = v9;
      result = (unsigned int)(v8 + v10);
      *a3 = result;
    }
  }
  return result;
}
