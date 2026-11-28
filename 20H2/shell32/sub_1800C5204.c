/*
 * XREFs of sub_1800C5204 @ 0x1800C5204
 * Callers:
 *     sub_18006EC90 @ 0x18006EC90 (sub_18006EC90.c)
 *     sub_1801085E0 @ 0x1801085E0 (sub_1801085E0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800C5204(__int64 a1, char a2)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 288);
  if ( a2 )
  {
    if ( !(_DWORD)result )
    {
      *(_DWORD *)(a1 + 288) = 1;
      SHCORE_140(*(_QWORD *)(a1 + 96), &CLSID_IFrameManager, a1 + 48);
      return SHCORE_140(*(_QWORD *)(a1 + 96), &stru_1805F5130, a1 + 48);
    }
  }
  else if ( (_DWORD)result )
  {
    if ( *(_DWORD *)(a1 + 280) )
      result = SHCORE_140(*(_QWORD *)(a1 + 96), &CLSID_IFrameManager, 0LL);
    if ( *(_DWORD *)(a1 + 284) )
      result = SHCORE_140(*(_QWORD *)(a1 + 96), &stru_1805F5130, 0LL);
    *(_DWORD *)(a1 + 288) = 0;
  }
  return result;
}
