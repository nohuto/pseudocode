/*
 * XREFs of sub_180357080 @ 0x180357080
 * Callers:
 *     sub_180357160 @ 0x180357160 (sub_180357160.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180236548 @ 0x180236548 (sub_180236548.c)
 *     sub_1803577AC @ 0x1803577AC (sub_1803577AC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180357080(_QWORD *a1)
{
  LPVOID v2; // rax
  signed int v3; // ebx
  _QWORD *v4; // rdi
  HANDLE Event; // rax
  signed int LastError; // eax
  _QWORD *v8; // [rsp+30h] [rbp+8h] BYREF
  __int64 v9; // [rsp+38h] [rbp+10h]

  *a1 = 0LL;
  v2 = sub_1801119B0(0x40uLL);
  if ( v2 )
  {
    v4 = (_QWORD *)sub_1803577AC(v2);
    v8 = v4;
    v9 = 0LL;
    Event = CreateEventExW(0LL, 0LL, 0, 0x1F0003u);
    v4[7] = Event;
    if ( Event )
    {
      v3 = 0;
    }
    else
    {
      LastError = GetLastError();
      v3 = LastError;
      if ( LastError > 0 )
        v3 = (unsigned __int16)LastError | 0x80070000;
    }
    if ( v3 >= 0 )
    {
      (*(void (__fastcall **)(_QWORD *))(*v4 + 8LL))(v4);
      *a1 = v4;
      v3 = 0;
    }
    sub_180236548((__int64 *)&v8);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v3;
}
