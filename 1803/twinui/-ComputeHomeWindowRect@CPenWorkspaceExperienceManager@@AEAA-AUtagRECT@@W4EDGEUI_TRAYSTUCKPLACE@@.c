/*
 * XREFs of ?ComputeHomeWindowRect@CPenWorkspaceExperienceManager@@AEAA?AUtagRECT@@W4EDGEUI_TRAYSTUCKPLACE@@HHU2@@Z @ 0x1801A61DC
 * Callers:
 *     ?SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ @ 0x1801AB3C4 (-SizeWindowForHome@CPenWorkspaceExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?IsBiDiLocale@@YAHK@Z @ 0x1800F8FCC (-IsBiDiLocale@@YAHK@Z.c)
 */

int *__fastcall CPenWorkspaceExperienceManager::ComputeHomeWindowRect(
        __int64 a1,
        int *a2,
        int a3,
        int a4,
        int a5,
        int *a6)
{
  int v8; // r8d
  LANGID ThreadUILanguage; // ax
  int v10; // eax
  int *v11; // rdx
  int v12; // eax
  int v13; // ecx
  LANGID v14; // ax
  int v15; // eax
  int v16; // ecx
  int v17; // r8d
  int v18; // eax
  bool v19; // cc
  int v20; // eax
  int v21; // eax

  if ( !a3 )
  {
    v11 = a6;
    goto LABEL_12;
  }
  v8 = a3 - 1;
  if ( v8 )
  {
    if ( v8 == 1 )
    {
      v11 = a6;
      v13 = a6[3] - a5;
      v12 = a6[2] - a4;
      goto LABEL_14;
    }
    ThreadUILanguage = GetThreadUILanguage();
    v10 = IsBiDiLocale(ThreadUILanguage);
    v11 = a6;
    if ( !v10 )
    {
      v12 = a6[2] - a4;
LABEL_13:
      v13 = v11[3] - a5;
      goto LABEL_14;
    }
LABEL_12:
    v12 = *v11;
    goto LABEL_13;
  }
  v14 = GetThreadUILanguage();
  v15 = IsBiDiLocale(v14);
  v11 = a6;
  if ( v15 )
    v12 = *a6;
  else
    v12 = a6[2] - a4;
  v13 = a6[1];
LABEL_14:
  *a2 = v12;
  a2[1] = v13;
  v16 = *a2;
  v17 = a2[1];
  v18 = *a2 + a4;
  v19 = v18 <= v11[2];
  a2[3] = v17 + a5;
  if ( !v19 )
    v18 = v11[2];
  a2[2] = v18;
  if ( v16 < *v11 )
    *a2 = *v11;
  v20 = v11[1];
  if ( v17 < v20 )
    a2[1] = v20;
  v21 = v17 + a5;
  if ( v17 + a5 > v11[3] )
    v21 = v11[3];
  a2[3] = v21;
  return a2;
}
