/*
 * XREFs of sub_1803ADB70 @ 0x1803ADB70
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800EE0A4 @ 0x1800EE0A4 (sub_1800EE0A4.c)
 */

__int64 __fastcall sub_1803ADB70(__int64 a1, int a2)
{
  unsigned int v2; // eax
  __int64 v4; // r8
  unsigned int v5; // edi
  void *v6; // rcx

  v2 = *(_DWORD *)(a1 + 1120);
  v4 = *(_QWORD *)(a1 + 72);
  v5 = (v2 >> 2) & 1;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 1120) = v2 & 0xFFFFFFFB;
    if ( v4 )
      *(_DWORD *)(v4 + 24) = 0;
  }
  else
  {
    *(_DWORD *)(a1 + 1120) = v2 | 4;
    if ( v4 )
    {
      v6 = *(void **)(v4 + 32);
      *(_DWORD *)(v4 + 24) = 1;
      if ( v6 )
        SetEvent(v6);
      sub_1800EE0A4(a1);
    }
  }
  return v5;
}
