/*
 * XREFs of sub_14005ECB8 @ 0x14005ECB8
 * Callers:
 *     sub_140064540 @ 0x140064540 (sub_140064540.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140073E44 @ 0x140073E44 (sub_140073E44.c)
 *     sub_140073E6C @ 0x140073E6C (sub_140073E6C.c)
 *     sub_140073FBC @ 0x140073FBC (sub_140073FBC.c)
 *     sub_1400740EC @ 0x1400740EC (sub_1400740EC.c)
 */

__int64 __fastcall sub_14005ECB8(_QWORD *a1)
{
  void *v2; // rsi
  unsigned int v3; // ebx
  int v4; // r14d
  void *lpData; // rdi
  __int64 v6; // rdx
  __int64 v7; // rcx
  int v8; // edx
  int v9; // ecx
  int v10; // r8d
  int v11; // r9d
  int v13; // [rsp+20h] [rbp-A8h]
  DWORD v14; // [rsp+28h] [rbp-A0h]
  LPVOID v15; // [rsp+68h] [rbp-60h] BYREF
  LPVOID v16; // [rsp+70h] [rbp-58h] BYREF
  _QWORD v17[10]; // [rsp+78h] [rbp-50h] BYREF
  size_t Size; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v19; // [rsp+E0h] [rbp+18h] BYREF
  DWORD Type; // [rsp+E8h] [rbp+20h] BYREF

  v17[0] = 0LL;
  v17[1] = 0LL;
  v2 = 0LL;
  v16 = 0LL;
  Type = 1;
  LODWORD(v19) = 0;
  v3 = 0;
  v4 = 0;
  *a1 = 0LL;
  LODWORD(Size) = 520;
  lpData = sub_140033404(0x208uLL);
  v15 = lpData;
  if ( lpData )
  {
    v2 = sub_140033404((unsigned int)Size);
    v16 = v2;
    if ( v2 )
    {
      memset(lpData, 0, (unsigned int)Size);
      memset(v2, 0, (unsigned int)Size);
      v3 = sub_1400740EC(v7, v6, v17);
      if ( v3 )
      {
        v4 = 1;
        if ( (unsigned int)sub_140073E6C(
                             v9,
                             v8,
                             v10,
                             v11,
                             v13,
                             v14,
                             &Type,
                             (LPBYTE)lpData,
                             (LPBYTE)v2,
                             (__int64)&Size,
                             (__int64)&v19) )
        {
          v3 = 0;
        }
        else if ( (_DWORD)v19 )
        {
          LODWORD(Size) = 520;
          if ( (unsigned int)sub_140073FBC(v17, &Type, lpData, &Size) )
            v3 = 0;
        }
      }
    }
  }
  if ( v3 )
  {
    *a1 = lpData;
    lpData = 0LL;
    v15 = 0LL;
  }
  if ( v4 )
    sub_140073E44(v17);
  if ( lpData )
    sub_140009138(&v15);
  if ( v2 )
    sub_140009138(&v16);
  if ( !v3
    && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 3u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_14008B0A0);
  }
  return v3;
}
