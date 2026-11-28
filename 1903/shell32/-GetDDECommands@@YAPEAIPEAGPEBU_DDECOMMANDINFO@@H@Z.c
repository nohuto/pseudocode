/*
 * XREFs of ?GetDDECommands@@YAPEAIPEAGPEBU_DDECOMMANDINFO@@H@Z @ 0x180493A18
 * Callers:
 *     ?HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z @ 0x1804944BC (-HandleDDEExecute@@YAPEAUHDDEDATA__@@PEAU1@PEAUHCONV__@@@Z.c)
 * Callees:
 *     ?GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z @ 0x18049384C (-GetCommandName@@YAPEBGPEBGPEBU_DDECOMMANDINFO@@PEAI@Z.c)
 *     ?GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z @ 0x180493DF8 (-GetOneParameter@@YAPEAGPEBGPEAGPEAIH@Z.c)
 *     ?SkipWhite@@YAPEBGPEBG@Z @ 0x180494A04 (-SkipWhite@@YAPEBGPEBG@Z.c)
 */

char *__fastcall GetDDECommands(unsigned __int16 *a1, const struct _DDECOMMANDINFO *a2, int a3)
{
  unsigned __int16 *v3; // rbx
  int v4; // r12d
  int v5; // ebp
  int v6; // esi
  unsigned int v8; // r15d
  char *v9; // rax
  __int16 v10; // dx
  char *v11; // rdi
  const unsigned __int16 *v13; // rax
  const struct _DDECOMMANDINFO *v14; // rdx
  const unsigned __int16 *v15; // r14
  char *v16; // rax
  unsigned int *v17; // rbx
  const unsigned __int16 *CommandName; // rax
  __int64 v19; // rsi
  unsigned int v20; // r14d
  const unsigned __int16 *v21; // rax
  int v22; // r8d
  const unsigned __int16 *v23; // rbx
  const unsigned __int16 *v24; // rax
  int v25; // edx
  int v26; // r8d
  char *v27; // rax
  unsigned __int16 *OneParameter; // rax
  void *v29; // rbx
  unsigned __int16 v30; // ax

  v3 = a1;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v8 = 128;
  v9 = (char *)GlobalAlloc(0x40u, 0x200uLL);
  v10 = 0;
  v11 = v9;
  if ( v9 )
  {
    while ( 1 )
    {
      if ( *v3 == v10 )
        goto LABEL_29;
      v13 = SkipWhite(v3);
      v15 = v13;
      if ( *v13 == (_WORD)v14 )
        break;
      if ( *v13 != 91 )
        goto LABEL_31;
      if ( v6 + 2 >= v8 )
      {
        v8 += 128;
        v16 = (char *)GlobalReAlloc(v11, 4LL * v8, 2u);
        if ( !v16 )
          goto LABEL_31;
        v11 = v16;
      }
      v17 = (unsigned int *)&v11[4 * v6];
      CommandName = GetCommandName(v15 + 1, v14, v17);
      if ( *v17 == -1 )
        goto LABEL_31;
      if ( a3 && *v17 == 2 )
        v5 = 1;
      v19 = (unsigned int)(v6 + 1);
      v20 = 0;
      v21 = SkipWhite(CommandName);
      v23 = v21;
      if ( *v21 == 40 )
      {
        v24 = SkipWhite(v21 + 1);
        while ( 1 )
        {
          v29 = (void *)v24;
          v30 = *v24;
          if ( v30 == 41 )
            break;
          if ( !v30 )
            goto LABEL_31;
          if ( v20 + (_DWORD)v19 + 2 >= v8 )
          {
            v8 += 128;
            v27 = (char *)GlobalReAlloc(v11, 4LL * v8, 2u);
            v25 = 0;
            if ( !v27 )
              goto LABEL_31;
            v11 = v27;
            v26 = 1;
          }
          if ( v5 )
          {
            if ( v20 )
              v5 = v25;
          }
          v20 += v26;
          OneParameter = GetOneParameter(
                           a1,
                           (unsigned __int16 *)v29,
                           (unsigned int *)&v11[4 * (unsigned int)v19 + 4 * (unsigned __int64)v20],
                           v5);
          v29 = OneParameter;
          if ( !OneParameter )
            goto LABEL_31;
          if ( !*OneParameter )
            break;
          v24 = SkipWhite(OneParameter);
          v26 = v25 + 1;
        }
        v23 = SkipWhite((const unsigned __int16 *)v29 + 1);
      }
      *(_DWORD *)&v11[4 * v19] = v20;
      v4 += v22;
      v6 = v20 + v19 + 1;
      if ( *v23 != 93 )
        goto LABEL_31;
      v3 = (unsigned __int16 *)(v23 + 1);
    }
    if ( v4 )
    {
LABEL_29:
      *(_DWORD *)&v11[4 * v6] = -1;
      return v11;
    }
LABEL_31:
    GlobalFree(v11);
  }
  return 0LL;
}
