/*
 * XREFs of sub_180539A80 @ 0x180539A80
 * Callers:
 *     <none>
 * Callees:
 *     sub_18053B718 @ 0x18053B718 (sub_18053B718.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_180539A80(__int64 a1, __int64 a2)
{
  int v2; // edx
  __int64 v3; // rbx
  int v4; // eax

  v2 = *(_DWORD *)(a2 + 8);
  if ( v2 )
  {
    if ( v2 >= 0 )
      v3 = *(_QWORD *)(a1 + 96);
    else
      v3 = *(_QWORD *)(a1 + 88);
    v4 = sub_180546FD0(*(_QWORD *)(v3 + 16), (v2 & 0x7FFFFFFFu) - 1);
    SendMessageW(*(HWND *)(v3 + 16), 0x45Eu, v4, 256LL);
  }
  else
  {
    sub_18053B718(a1 - 128, 2LL);
  }
  return 0LL;
}
