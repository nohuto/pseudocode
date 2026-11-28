/*
 * XREFs of sub_140066A9C @ 0x140066A9C
 * Callers:
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 * Callees:
 *     <none>
 */

__int64 sub_140066A9C(__int64 a1, __int64 a2, __int64 a3, ...)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  __int64 v6; // [rsp+88h] [rbp+20h] BYREF
  va_list va; // [rsp+88h] [rbp+20h]
  __int64 v8; // [rsp+90h] [rbp+28h]
  __int64 v9; // [rsp+98h] [rbp+30h]
  va_list va1; // [rsp+A0h] [rbp+38h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v6 = va_arg(va1, _QWORD);
  v8 = va_arg(va1, _QWORD);
  v9 = va_arg(va1, _QWORD);
  v3 = -1LL;
  if ( v9 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v9 + 2 * v4) );
  }
  if ( v8 )
  {
    do
      ++v3;
    while ( *(_WORD *)(v8 + 2 * v3) );
  }
  return EtwTraceMessage(a1, 43LL, &unk_140092808, 18LL, (__int64 *)va);
}
