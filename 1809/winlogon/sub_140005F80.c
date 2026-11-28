/*
 * XREFs of sub_140005F80 @ 0x140005F80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140005A30 @ 0x140005A30 (sub_140005A30.c)
 *     sub_14000600C @ 0x14000600C (sub_14000600C.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140050AB4 @ 0x140050AB4 (sub_140050AB4.c)
 *     sub_140051AC4 @ 0x140051AC4 (sub_140051AC4.c)
 *     sub_140052BA0 @ 0x140052BA0 (sub_140052BA0.c)
 */

void __fastcall sub_140005F80(unsigned int a1, unsigned int a2, __int64 a3)
{
  unsigned int v3; // esi
  int v4; // ebx
  HANDLE ProcessHeap; // rax
  _DWORD v7[14]; // [rsp+30h] [rbp-158h] BYREF
  LPVOID lpMem; // [rsp+68h] [rbp-120h]
  int v9; // [rsp+80h] [rbp-108h]
  _BYTE v10[208]; // [rsp+90h] [rbp-F8h] BYREF

  v3 = a2 >> 31;
  v4 = a2 & 0x7FFFFFFF;
  if ( a1 || (_DWORD)a3 || v4 )
  {
    if ( (a2 & 0x40000000) != 0 )
    {
      sub_140051AC4(&byte_1400AAA90);
    }
    else if ( (_DWORD)a3 || v4 == 254 )
    {
      sub_14000600C(&byte_1400AAA90);
    }
    else if ( !dword_1400AB2C8 && !(unsigned int)sub_140005A30(v7, 0, a3, (__int64)v10) )
    {
      sub_140052BA0(v7, a1, (unsigned __int16)v4, v3);
      if ( v9 )
      {
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, lpMem);
      }
    }
  }
  else
  {
    sub_140050AB4(&byte_1400AAA90);
  }
}
