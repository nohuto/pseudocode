/*
 * XREFs of WpParseAPProfileNode @ 0x1802056F8
 * Callers:
 *     WpParseProfileXmlDoc @ 0x1802054C4 (WpParseProfileXmlDoc.c)
 * Callees:
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18020521C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WpFreeProfile @ 0x180205398 (WpFreeProfile.c)
 *     ?XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x180207C2C (-XwParseWlanAPProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 */

__int64 __fastcall WpParseAPProfileNode(struct IXMLDOMNode *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  DWORD LastError; // ebp
  __int64 v9; // rcx
  _OWORD *v10; // rax
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  __int128 v17; // xmm1
  unsigned int v19; // [rsp+38h] [rbp+10h] BYREF

  v19 = 0;
  if ( a2 )
    *a2 = 0LL;
  v6 = Xc_Process_user_allocate(0x230uLL);
  v7 = v6;
  if ( !v6 )
  {
    LastError = GetLastError();
    goto LABEL_8;
  }
  *((_DWORD *)v6 + 5) = 1;
  *((_DWORD *)v6 + 134) = 5304833;
  LastError = XwParseWlanAPProfile(a1, (struct _PM_PROFILE *)v6, &v19);
  if ( LastError )
  {
LABEL_9:
    if ( a3 )
    {
      *(_DWORD *)(a3 + 512) = v19;
      if ( !v7 )
        return LastError;
      v9 = 4LL;
      v10 = v7 + 3;
      do
      {
        v11 = v10[1];
        *(_OWORD *)a3 = *v10;
        v12 = v10[2];
        *(_OWORD *)(a3 + 16) = v11;
        v13 = v10[3];
        *(_OWORD *)(a3 + 32) = v12;
        v14 = v10[4];
        *(_OWORD *)(a3 + 48) = v13;
        v15 = v10[5];
        *(_OWORD *)(a3 + 64) = v14;
        v16 = v10[6];
        *(_OWORD *)(a3 + 80) = v15;
        v17 = v10[7];
        v10 += 8;
        *(_OWORD *)(a3 + 96) = v16;
        a3 += 128LL;
        *(_OWORD *)(a3 - 16) = v17;
        --v9;
      }
      while ( v9 );
    }
    goto LABEL_13;
  }
  if ( a2 )
  {
    *a2 = v7;
    v7 = 0LL;
LABEL_8:
    if ( !LastError )
      return LastError;
    goto LABEL_9;
  }
LABEL_13:
  if ( v7 )
    WpFreeProfile(v7);
  return LastError;
}
