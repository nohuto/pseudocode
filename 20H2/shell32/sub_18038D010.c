/*
 * XREFs of sub_18038D010 @ 0x18038D010
 * Callers:
 *     sub_18038B8F0 @ 0x18038B8F0 (sub_18038B8F0.c)
 *     sub_18038BB30 @ 0x18038BB30 (sub_18038BB30.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18038D010(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r9d
  __int64 v3; // r10
  __int64 v4; // r10
  __int64 v5; // r8
  unsigned int v6; // r11d
  int v7; // eax
  unsigned int v8; // ecx
  __int64 v9; // rax

  *a2 = 0LL;
  v2 = -2147467259;
  v3 = *(_QWORD *)(a1 + 40);
  if ( v3 )
  {
    v4 = *(_QWORD *)(v3 + 120);
    v5 = 0LL;
    v6 = 0;
    if ( v4 )
    {
      do
      {
        v7 = *(_DWORD *)(v4 + 136);
        v8 = (v7 & 7) != 0;
        if ( (v7 & 0x40000000) != 0 )
          v8 = 2;
        v9 = v4;
        v4 = *(_QWORD *)(v4 + 120);
        if ( v8 <= v6 )
        {
          v9 = v5;
          v8 = v6;
        }
        v5 = v9;
        v6 = v8;
      }
      while ( v4 );
      if ( v9 )
      {
        _InterlockedIncrement((volatile signed __int32 *)(v9 + 32));
        *a2 = v9;
        return 0;
      }
    }
  }
  return v2;
}
