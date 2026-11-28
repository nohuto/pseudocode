/*
 * XREFs of sub_1800FBF98 @ 0x1800FBF98
 * Callers:
 *     sub_1800FA9E0 @ 0x1800FA9E0 (sub_1800FA9E0.c)
 *     sub_1800FBCF4 @ 0x1800FBCF4 (sub_1800FBCF4.c)
 * Callees:
 *     sub_1800A6310 @ 0x1800A6310 (sub_1800A6310.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800FB84C @ 0x1800FB84C (sub_1800FB84C.c)
 */

int __fastcall sub_1800FBF98(LPCWSTR lpString2)
{
  __int64 v2; // rax
  __int64 v3; // rcx
  int *v4; // rdx
  int v5; // edi
  int v6; // ebx
  __int64 v7; // rax
  volatile signed __int32 *v8; // rsi
  __int64 v9; // rax

  v2 = Global_WindowsStorage_Untyped_MountPoint(lpString2);
  v4 = *(int **)(v2 + 224);
  if ( v4 )
    v5 = *v4;
  else
    v5 = 0;
  v6 = 0;
  if ( v5 > 0 )
  {
    while ( 1 )
    {
      v7 = Global_WindowsStorage_Untyped_MountPoint(v3);
      v2 = sub_1800A7B40(*(int **)(v7 + 224), v6);
      v8 = (volatile signed __int32 *)v2;
      if ( v2 )
      {
        LODWORD(v2) = lstrcmpiW(*(LPCWSTR *)(v2 + 8), lpString2);
        if ( !(_DWORD)v2 )
          break;
      }
      if ( ++v6 >= v5 )
        return v2;
    }
    v9 = Global_WindowsStorage_Untyped_MountPoint(v3);
    sub_1800A6310(*(_QWORD *)(v9 + 224), v6);
    LODWORD(v2) = sub_1800FB84C(v8);
  }
  return v2;
}
