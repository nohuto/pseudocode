/*
 * XREFs of sub_18038D654 @ 0x18038D654
 * Callers:
 *     sub_18038B8F0 @ 0x18038B8F0 (sub_18038B8F0.c)
 *     sub_18038C8F0 @ 0x18038C8F0 (sub_18038C8F0.c)
 *     sub_18038CA80 @ 0x18038CA80 (sub_18038CA80.c)
 *     sub_18038CAE0 @ 0x18038CAE0 (sub_18038CAE0.c)
 * Callees:
 *     sub_18038C160 @ 0x18038C160 (sub_18038C160.c)
 *     sub_18038C6E0 @ 0x18038C6E0 (sub_18038C6E0.c)
 */

__int64 __fastcall sub_18038D654(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *), __int64 a3)
{
  __int64 v3; // rax
  int v6; // ecx
  __int64 v7; // rdx
  int v8; // edi

  v3 = *(_QWORD *)(a1 + 40);
  if ( *(_DWORD *)(v3 + 36) != 3 && !*(_QWORD *)(a1 + 48) )
    *(_QWORD *)(a1 + 48) = v3;
  v6 = 0;
  if ( v3 != a3 )
  {
    v7 = v3;
    if ( !v3 )
      goto LABEL_9;
    do
    {
      if ( v7 == a3 )
        break;
      v7 = *(_QWORD *)(v7 + 120);
      --v6;
    }
    while ( v7 );
    if ( !v7 )
    {
LABEL_9:
      v6 = 0;
      if ( !v3 )
        goto LABEL_13;
      do
      {
        if ( v3 == a3 )
          break;
        v3 = *(_QWORD *)(v3 + 128);
        ++v6;
      }
      while ( v3 );
      if ( !v3 )
LABEL_13:
        v6 = 0;
    }
  }
  *(_DWORD *)(a1 + 64) = v6;
  *(_QWORD *)(a1 + 40) = a3;
  v8 = sub_18038C160(a3, a2);
  if ( v8 < 0 )
    sub_18038C6E0(a1);
  return (unsigned int)v8;
}
