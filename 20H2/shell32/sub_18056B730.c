/*
 * XREFs of sub_18056B730 @ 0x18056B730
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000E658 @ 0x18000E658 (sub_18000E658.c)
 *     sub_1800105E4 @ 0x1800105E4 (sub_1800105E4.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

__int64 __fastcall sub_18056B730(__int64 a1, __int64 a2)
{
  int v3; // ebx
  void *v4; // rsi
  int LastError; // eax
  DWORD v7; // [rsp+20h] [rbp-18h] BYREF
  void *v8; // [rsp+28h] [rbp-10h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a2;
  v3 = -2147467259;
  sub_180021C14(&v9);
  v4 = *(void **)(a1 + 168);
  v8 = v4;
  v7 = WaitForSingleObjectEx(v4, 0x1F4u, 0);
  if ( sub_180010AD0((__int64)&v7) )
  {
    v3 = sub_18000E658((_QWORD *)(a1 + 88), &v9);
    if ( !ReleaseMutex(v4) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      sub_1801DF844(LastError);
      __debugbreak();
    }
  }
  sub_18001D3AC(&v9);
  if ( v3 >= 0 )
    return (unsigned int)sub_1800105E4(a1 - 8);
  return (unsigned int)v3;
}
