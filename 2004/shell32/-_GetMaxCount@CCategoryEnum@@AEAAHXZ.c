/*
 * XREFs of ?_GetMaxCount@CCategoryEnum@@AEAAHXZ @ 0x180292FCC
 * Callers:
 *     ?_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z @ 0x1802930E8 (-_GetPropertyStore@CCategoryEnum@@AEAAJHPEAPEAUIPropertyStore@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x18009B3E0 (DPA_GetPtr.c)
 */

__int64 __fastcall CCategoryEnum::_GetMaxCount(CCategoryEnum *this)
{
  __int64 result; // rax
  _DWORD *v3; // rax
  int v4; // ecx
  INT_PTR v5; // rdi
  __int64 v6; // rsi
  unsigned int *v7; // rcx

  result = *((unsigned int *)this + 25);
  if ( (_DWORD)result == -1 )
  {
    v3 = (_DWORD *)*((_QWORD *)this + 20);
    v4 = v3 ? *v3 : 0;
    result = 0xFFFFFFFFLL;
    if ( v4 > 0 )
    {
      v5 = 0LL;
      v6 = (unsigned int)v4;
      do
      {
        v7 = (unsigned int *)*((_QWORD *)g_pfn_DPA_GetPtr(*((HDPA *)this + 20), v5) + 2);
        if ( v7 )
          result = *v7;
        else
          result = 0LL;
        if ( (int)result <= *((_DWORD *)this + 25) )
          result = *((unsigned int *)this + 25);
        else
          *((_DWORD *)this + 25) = result;
        ++v5;
        --v6;
      }
      while ( v6 );
    }
  }
  return result;
}
