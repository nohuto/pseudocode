/*
 * XREFs of ?StringCchCatExW@@YAJPEAG_KPEBGPEAPEAGPEA_KK@Z @ 0x1801CCC40
 * Callers:
 *     ?_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z @ 0x1801CF81C (-_AppendNext@@YAJPEBG0PEAG_KHKPEAPEAGPEA_K@Z.c)
 *     ?_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z @ 0x180277C10 (-_ConvertResolvedListToResolvedNames@@YAJPEAU_RESOLVED_USERNAME_LIST@@PEAGK@Z.c)
 * Callees:
 *     StringCopyWorkerW_1 @ 0x1800FF320 (StringCopyWorkerW_1.c)
 *     StringExHandleFillBehindNullW @ 0x1801CCE1C (StringExHandleFillBehindNullW.c)
 *     StringExHandleOtherFlagsW_0 @ 0x1801CCE48 (StringExHandleOtherFlagsW_0.c)
 *     StringLengthWorkerW @ 0x1801CCF14 (StringLengthWorkerW.c)
 */

__int64 __fastcall StringCchCatExW(
        wchar_t *psz,
        size_t a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4,
        unsigned __int64 *a5,
        DWORD dwFlags)
{
  const wchar_t *v7; // rax
  int v9; // r11d
  int v10; // ebx
  size_t v11; // r15
  HRESULT v12; // eax
  wchar_t *v13; // r12
  size_t v14; // rsi
  DWORD v15; // ecx
  HRESULT v16; // eax
  size_t v17; // rcx
  size_t *pcchRemaining; // [rsp+20h] [rbp-40h]
  size_t pcchLength; // [rsp+30h] [rbp-30h] BYREF
  size_t pcchNewDestLength; // [rsp+38h] [rbp-28h] BYREF
  unsigned int v22; // [rsp+40h] [rbp-20h]
  const unsigned __int16 *v23; // [rsp+48h] [rbp-18h]
  unsigned __int16 **v24; // [rsp+50h] [rbp-10h]
  unsigned __int64 *v25; // [rsp+58h] [rbp-8h]

  v24 = a4;
  v7 = a3;
  v25 = a5;
  v9 = -2147024809;
  v23 = a3;
  v22 = dwFlags & 0x100;
  if ( (dwFlags & 0x100) != 0 )
  {
    v10 = 0;
    if ( !psz && a2 || a2 > 0x7FFFFFFF )
      v10 = -2147024809;
    if ( v10 < 0 || !a2 )
    {
      v11 = 0LL;
      goto LABEL_15;
    }
  }
  else
  {
    v10 = 0;
    if ( a2 - 1 > 0x7FFFFFFE )
      v10 = -2147024809;
    if ( v10 < 0 )
    {
      v11 = 0LL;
      goto LABEL_14;
    }
  }
  v12 = StringLengthWorkerW(psz, a2, &pcchLength);
  v11 = pcchLength;
  v10 = v12;
LABEL_14:
  v7 = v23;
LABEL_15:
  if ( v10 < 0 )
    return (unsigned int)v10;
  v13 = &psz[v11];
  v14 = a2 - v11;
  pcchLength = (size_t)v13;
  pcchNewDestLength = a2 - v11;
  if ( v22 )
  {
    v7 = &pszStart;
    if ( v23 )
      v7 = v23;
  }
  v15 = dwFlags;
  v10 = 0;
  if ( (dwFlags & 0xFFFFE000) != 0 )
  {
    v10 = v9;
  }
  else if ( v14 > 1 )
  {
    pcchNewDestLength = 0LL;
    v16 = StringCopyWorkerW_1(&psz[v11], a2 - v11, &pcchNewDestLength, v7, (size_t)pcchRemaining);
    v17 = pcchNewDestLength;
    v10 = v16;
    v14 -= pcchNewDestLength;
    pcchNewDestLength = v14;
    v13 += v17;
    pcchLength = (size_t)v13;
    if ( v16 >= 0 )
    {
      if ( (dwFlags & 0x200) != 0 && v14 > 1 )
        StringExHandleFillBehindNullW(v13, 2 * v14, dwFlags);
      goto LABEL_34;
    }
    v15 = dwFlags;
  }
  else
  {
    if ( !*v7 )
    {
LABEL_34:
      if ( v24 )
        *v24 = v13;
      if ( v25 )
        *v25 = v14;
      return (unsigned int)v10;
    }
    v10 = v9 + (psz != 0LL ? 0x23 : 0);
  }
  if ( (v15 & 0x1C00) != 0 && a2 )
  {
    StringExHandleOtherFlagsW_0(psz, 2 * a2, v11, (STRSAFE_LPWSTR *)&pcchLength, &pcchNewDestLength, v15);
    v13 = (wchar_t *)pcchLength;
    v14 = pcchNewDestLength;
  }
  if ( (int)(v10 + 0x80000000) < 0 || v10 == -2147024774 )
    goto LABEL_34;
  return (unsigned int)v10;
}
