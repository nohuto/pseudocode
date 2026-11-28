/*
 * XREFs of sub_1400524E8 @ 0x1400524E8
 * Callers:
 *     sub_140050BC0 @ 0x140050BC0 (sub_140050BC0.c)
 * Callees:
 *     sub_1400523A8 @ 0x1400523A8 (sub_1400523A8.c)
 */

int __fastcall sub_1400524E8(__int64 a1, __int64 a2)
{
  _UNKNOWN **v2; // rax
  _WORD *v3; // r8
  int v5; // edi
  HANDLE ProcessHeap; // rax
  _DWORD *v8; // rcx
  _DWORD *v9; // r8
  volatile signed __int32 *v10; // rax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h] BYREF

  v2 = &retaddr;
  v3 = *(_WORD **)(a1 + 24);
  v5 = *(_DWORD *)(a1 + 16);
  if ( v3 )
    goto LABEL_18;
  if ( v5 )
  {
    ProcessHeap = GetProcessHeap();
    v2 = (_UNKNOWN **)HeapAlloc(ProcessHeap, 8u, 0x190uLL);
    *(_QWORD *)(a1 + 24) = v2;
    v3 = v2;
    if ( v2 )
    {
      v2 += 50;
      *(_DWORD *)(a1 + 32) = 5;
      if ( v3 != (_WORD *)v2 )
      {
        do
        {
          *v3 = 80;
          v3 += 40;
        }
        while ( v3 != (_WORD *)v2 );
        v3 = *(_WORD **)(a1 + 24);
      }
      if ( v3 )
      {
LABEL_18:
        if ( !v5 || (v8 = &v3[40 * *(unsigned __int16 *)(a1 + 32)], v3 == (_WORD *)v8) )
        {
LABEL_14:
          v10 = *(volatile signed __int32 **)(a1 + 8);
          *(_WORD *)(a1 + 34) = ((unsigned int)*(unsigned __int16 *)(a1 + 34) + 1) % *(unsigned __int16 *)(a1 + 32);
          LODWORD(v2) = sub_1400523A8(
                          *(_QWORD *)(a1 + 24) + 80LL * *(unsigned __int16 *)(a1 + 34),
                          a2,
                          _InterlockedIncrement(v10));
        }
        else
        {
          v9 = v3 + 4;
          while ( 1 )
          {
            if ( *(v9 - 1) > *(_DWORD *)(a1 + 16) )
            {
              LODWORD(v2) = *(_DWORD *)(a2 + 4);
              if ( *v9 == (_DWORD)v2 )
                break;
            }
            v9 += 20;
            if ( v9 - 2 == v8 )
              goto LABEL_14;
          }
        }
      }
    }
  }
  return (int)v2;
}
