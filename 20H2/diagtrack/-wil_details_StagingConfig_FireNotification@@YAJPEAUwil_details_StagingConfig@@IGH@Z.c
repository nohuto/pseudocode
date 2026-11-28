/*
 * XREFs of ?wil_details_StagingConfig_FireNotification@@YAJPEAUwil_details_StagingConfig@@IGH@Z @ 0x1801640A4
 * Callers:
 *     ?wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z @ 0x180163BA0 (-wil_StagingConfig_RecordFeatureUsage@@YAJIIH@Z.c)
 * Callees:
 *     ?wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAKPEAX3@Z @ 0x180140760 (-wil_details_NtQueryWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBU__WIL__WNF_TYPE_ID@@PEBXPEAK.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 *     ?wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1KK@Z @ 0x180163C68 (-wil_details_NtUpdateWnfStateData@@YAJPEBU__WIL__WNF_STATE_NAME@@PEBXKPEBU__WIL__WNF_TYPE_ID@@1K.c)
 *     _alloca_probe @ 0x1802A8920 (_alloca_probe.c)
 */

__int64 __fastcall wil_details_StagingConfig_FireNotification(
        struct wil_details_StagingConfig *a1,
        const struct __WIL__WNF_TYPE_ID *a2,
        const void *a3,
        int a4)
{
  __int64 v4; // rdi
  __int16 v6; // r14
  int v7; // esi
  unsigned int updated; // r10d
  unsigned int i; // ebx
  const struct __WIL__WNF_TYPE_ID *v11; // r9
  unsigned int v12; // r8d
  unsigned int v13; // eax
  __int64 v14; // rdx
  void *v16; // [rsp+20h] [rbp-E0h]
  unsigned int v17; // [rsp+40h] [rbp-C0h] BYREF
  unsigned int v18; // [rsp+44h] [rbp-BCh] BYREF
  _DWORD v19[2]; // [rsp+48h] [rbp-B8h] BYREF
  _DWORD v20[1024]; // [rsp+50h] [rbp-B0h] BYREF

  v4 = *((_QWORD *)a1 + 5);
  v6 = (__int16)a3;
  v7 = (int)a2;
  updated = 0;
  for ( i = 0; i < *(unsigned __int16 *)(*((_QWORD *)a1 + 3) + 6LL); ++i )
  {
    if ( *(_DWORD *)(v4 + 16LL * i) == v7
      && *(_WORD *)(v4 + 16LL * i + 12) == v6
      && ((*(_DWORD *)(v4 + 16LL * i + 12) & 0x10000) == 0 || a4) )
    {
      v19[0] = *(_DWORD *)(v4 + 16LL * i + 4);
      v19[1] = *(_DWORD *)(v4 + 16LL * i + 8);
      do
      {
        v17 = 4096;
        updated = wil_details_NtQueryWnfStateData((const struct __WIL__WNF_STATE_NAME *)v19, a2, a3, &v18, v20, &v17);
        if ( !updated )
        {
          v12 = v17;
          v13 = 0;
          if ( (v17 & 7) != 0 )
            v12 = 0;
          v17 = v12;
          v14 = v12 >> 3;
          while ( v13 < (unsigned int)v14 )
          {
            if ( v20[2 * v13] == v7 && LOWORD(v20[2 * v13 + 1]) == v6 )
              goto LABEL_17;
            ++v13;
          }
          if ( (unsigned __int64)v12 + 8 <= 0x1000 )
          {
            v12 += 8;
            v20[2 * v14] = v7;
            v17 = v12;
            LOWORD(v20[2 * v14 + 1]) = v6;
          }
LABEL_17:
          updated = wil_details_NtUpdateWnfStateData(
                      (const struct __WIL__WNF_STATE_NAME *)v19,
                      v20,
                      v12,
                      v11,
                      v16,
                      v18,
                      1u);
        }
      }
      while ( updated == -1073741823 );
    }
  }
  return updated;
}
