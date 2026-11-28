/*
 * XREFs of sub_180046350 @ 0x180046350
 * Callers:
 *     ?getTemplateNonTypeArgument@UnDecorator@@CA?AVDName@@XZ_0 @ 0x180046000 (-getTemplateNonTypeArgument@UnDecorator@@CA-AVDName@@XZ_0.c)
 *     sub_18004D080 @ 0x18004D080 (sub_18004D080.c)
 *     sub_1800A34A0 @ 0x1800A34A0 (sub_1800A34A0.c)
 * Callees:
 *     sub_1801EF970 @ 0x1801EF970 (sub_1801EF970.c)
 *     sub_180217D48 @ 0x180217D48 (sub_180217D48.c)
 *     sub_18027E720 @ 0x18027E720 (sub_18027E720.c)
 *     sub_18027E7A0 @ 0x18027E7A0 (sub_18027E7A0.c)
 *     sub_1802803B8 @ 0x1802803B8 (sub_1802803B8.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180046350(__int64 a1, int a2)
{
  __int64 v3; // rdi
  HANDLE FileW; // rbx
  char *v5; // rcx
  DWORD LastError; // ebx
  int v8; // ecx
  void *retaddr; // [rsp+68h] [rbp+0h]

  v3 = a1 - 32;
  FileW = CreateFileW(*(LPCWSTR *)(a1 + 2272), 1u, 7u, 0LL, 3u, 0x42000000u, 0LL);
  v5 = *(char **)(a1 + 160);
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    sub_180217D48(v5);
  *(_QWORD *)(a1 + 160) = FileW;
  if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
LABEL_4:
    LastError = 0;
    goto LABEL_5;
  }
  LastError = GetLastError();
  *(_DWORD *)(a1 + 104) = LastError;
  if ( !(unsigned __int8)sub_1802803B8(LastError) )
  {
    if ( LastError )
    {
      LastError = sub_1801EF970(
                    retaddr,
                    4643LL,
                    "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
                    LastError);
      goto LABEL_5;
    }
    goto LABEL_4;
  }
  if ( v8 > 0 )
    LastError = (unsigned __int16)LastError | 0x80070000;
LABEL_5:
  if ( !a2 && *(_DWORD *)(v3 + 168) != -1 )
  {
    sub_18027E720(v3);
    sub_18027E7A0(v3);
  }
  return LastError;
}
