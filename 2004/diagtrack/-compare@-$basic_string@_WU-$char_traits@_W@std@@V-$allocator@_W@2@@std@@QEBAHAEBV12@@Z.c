/*
 * XREFs of ?compare@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBAHAEBV12@@Z @ 0x1800CF190
 * Callers:
 *     ?NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800CEDF0 (-NotifySettingUpdate@PrivacyKeyManager@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::wstring::compare(char *a1, _QWORD *a2)
{
  char *v2; // r9
  unsigned __int64 v3; // rbx
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rax
  unsigned int v6; // edi
  unsigned int v7; // r10d
  signed __int64 v8; // r9
  unsigned __int16 v9; // cx

  v2 = a1;
  v3 = a2[2];
  if ( a2[3] >= 8uLL )
    a2 = (_QWORD *)*a2;
  v4 = *((_QWORD *)a1 + 2);
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    v2 = *(char **)a1;
  v5 = v3;
  if ( v3 >= v4 )
    v5 = *((_QWORD *)a1 + 2);
  v6 = 0;
  v7 = 0;
  if ( v5 )
  {
    v8 = v2 - (char *)a2;
    while ( 1 )
    {
      v9 = *(_WORD *)((char *)a2 + v8);
      if ( v9 < *(_WORD *)a2 )
      {
        v7 = -1;
        goto LABEL_14;
      }
      if ( v9 > *(_WORD *)a2 )
        break;
      if ( v5 == 1 )
        goto LABEL_14;
      --v5;
      a2 = (_QWORD *)((char *)a2 + 2);
    }
    v7 = 1;
  }
LABEL_14:
  if ( v7 )
    return v7;
  if ( v4 < v3 )
    return 0xFFFFFFFFLL;
  if ( v4 > v3 )
    return 1;
  return v6;
}
