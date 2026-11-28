/*
 * XREFs of sub_140005880 @ 0x140005880
 * Callers:
 *     sub_1400055A8 @ 0x1400055A8 (sub_1400055A8.c)
 * Callees:
 *     sub_140005948 @ 0x140005948 (sub_140005948.c)
 *     sub_140005998 @ 0x140005998 (sub_140005998.c)
 *     sub_140005A30 @ 0x140005A30 (sub_140005A30.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 */

__int64 __fastcall sub_140005880(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4, _DWORD *a5)
{
  unsigned int v5; // edi
  unsigned int v6; // esi
  HANDLE ProcessHeap; // rax
  _BYTE v11[56]; // [rsp+30h] [rbp-158h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-120h]
  int v13; // [rsp+80h] [rbp-108h]
  _BYTE v14[208]; // [rsp+90h] [rbp-F8h] BYREF

  v5 = 0;
  v6 = a3;
  if ( a5 )
    *a5 = 0;
  if ( !dword_1400AB2C8 && !(unsigned int)sub_140005A30(v11, a4, a3, v14) )
  {
    v5 = sub_140005998(v11, a1, a2, v6);
    if ( a5 )
      *a5 = sub_140005948(v11);
    if ( v13 )
    {
      ProcessHeap = GetProcessHeap();
      HeapFree(ProcessHeap, 0, lpMem);
    }
  }
  return v5;
}
