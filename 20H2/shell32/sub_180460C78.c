/*
 * XREFs of sub_180460C78 @ 0x180460C78
 * Callers:
 *     sub_18045F920 @ 0x18045F920 (sub_18045F920.c)
 * Callees:
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_18027674C @ 0x18027674C (sub_18027674C.c)
 *     sub_180460E80 @ 0x180460E80 (sub_180460E80.c)
 *     sub_180559DA0 @ 0x180559DA0 (sub_180559DA0.c)
 */

__int64 __fastcall sub_180460C78(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v5; // eax
  unsigned int v6; // eax
  void *v7; // rdi
  __int64 v8; // rcx
  void *v9; // rax
  void *v10; // [rsp+30h] [rbp+8h] BYREF
  void *v11; // [rsp+40h] [rbp+18h] BYREF

  result = *(_QWORD *)(a1 + 136);
  if ( result )
    result = *(unsigned int *)result;
  if ( (_DWORD)result )
  {
    result = sub_18027674C(*(_DWORD *)(a1 + 124), *(_DWORD *)(a1 + 120));
    if ( (_DWORD)result )
    {
      v5 = *(_DWORD *)(a1 + 120);
      if ( v5 < 0x3E8 )
      {
        v6 = v5 + 100;
        if ( v6 > 0x3E8 )
          v6 = 1000;
        *(_DWORD *)(a1 + 120) = v6;
      }
      if ( *(_QWORD *)(a1 + 80) )
        v7 = (void *)sub_180559DA0();
      else
        v7 = 0LL;
      v8 = *(_QWORD *)(a1 + 88);
      v10 = v7;
      if ( v8 )
        v9 = (void *)sub_180559DA0();
      else
        v9 = 0LL;
      v11 = v9;
      if ( v7 )
      {
        if ( v9 )
        {
          sub_180460E80(a1, a2, &v10, &v11);
          *(_DWORD *)(a1 + 124) = GetTickCount();
        }
      }
      sub_180006ADC(&v10);
      return sub_180006ADC(&v11);
    }
  }
  return result;
}
