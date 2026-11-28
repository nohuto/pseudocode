/*
 * XREFs of _ParseSourceString @ 0x180013FD0
 * Callers:
 *     LoadStringByReference @ 0x1800136A0 (LoadStringByReference.c)
 * Callees:
 *     <none>
 */

ULONG __fastcall ParseSourceString(_WORD *a1, char a2, unsigned __int64 a3, ULONG *a4, unsigned int *a5)
{
  _QWORD *v6; // r14
  unsigned int v8; // ebx
  __int16 v9; // cx
  __int64 v10; // rax
  _WORD *v11; // rsi
  const WCHAR *v12; // rdx
  int inited; // eax
  __int64 v15; // rax
  _UNICODE_STRING DestinationString; // [rsp+20h] [rbp-28h] BYREF

  v6 = (_QWORD *)a3;
  v8 = 0;
  if ( !a1 )
    return 13;
  if ( *a1 != 64 )
    return 13;
  *(_QWORD *)a3 = a1 + 1;
  LODWORD(a3) = 1;
  v9 = a1[1];
  if ( !v9 )
    return 13;
  do
  {
    v10 = (unsigned int)a3;
    if ( v9 != 44 )
      v10 = v8;
    a3 = (unsigned int)(a3 + 1);
    v8 = v10;
    v9 = a1[a3];
  }
  while ( v9 );
  if ( !(_DWORD)v10 )
    return 13;
  if ( (a2 & 2) != 0 )
  {
    v11 = &a1[v10];
    v12 = v11 + 1;
    goto LABEL_11;
  }
  if ( a1[(unsigned int)(v10 + 1)] != 45 )
    return 13;
  v11 = &a1[(unsigned int)v10];
  v12 = v11 + 2;
LABEL_11:
  inited = RtlInitUnicodeStringEx(&DestinationString, v12);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  inited = RtlUnicodeStringToInteger(&DestinationString, 0xAu, a4);
  if ( inited < 0 )
    return RtlNtStatusToDosError(inited);
  if ( *(_WORD *)*v6 == 34 && (v15 = v8 - 1, a1[v15] == 34) )
  {
    a1[v15] = 0;
    *v6 += 2LL;
    v8 -= 2;
  }
  else
  {
    *v11 = 0;
  }
  if ( a5 )
    *a5 = v8;
  return 0;
}
