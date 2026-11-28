/*
 * XREFs of sub_18029D3F0 @ 0x18029D3F0
 * Callers:
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18029D3F0(__int64 a1, IID *a2)
{
  int ObjectProperties; // ebx
  __int64 v4; // rcx
  __int64 v6; // [rsp+40h] [rbp-48h]
  unsigned int v7; // [rsp+48h] [rbp-40h]

  *a2 = stru_180602260;
  ObjectProperties = DevGetObjectProperties(1LL, a1, 0LL);
  if ( ObjectProperties >= 0 )
  {
    if ( v7 != 1 || *(_DWORD *)(v6 + 16) != 2 )
      goto LABEL_9;
    v4 = *(_QWORD *)v6 - 0x48273F8A8C7ED206LL;
    if ( *(_QWORD *)v6 == 0x48273F8A8C7ED206LL )
      v4 = *(_QWORD *)(v6 + 8) - 0x6CFCAE1F9EAEABB3LL;
    if ( !v4 && *(_DWORD *)(v6 + 32) == 13 )
      *a2 = *(IID *)*(_QWORD *)(v6 + 40);
    else
LABEL_9:
      ObjectProperties = -2147418113;
    ((void (__fastcall *)(_QWORD))DevFreeObjectProperties)(v7);
  }
  return (unsigned int)ObjectProperties;
}
