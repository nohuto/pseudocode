/*
 * XREFs of WpParseProfileNode @ 0x18023F954
 * Callers:
 *     WpParseProfileXmlDoc @ 0x18023FB5C (WpParseProfileXmlDoc.c)
 * Callees:
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x18023F54C (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 *     WpFreeProfile @ 0x18023F810 (WpFreeProfile.c)
 *     ?XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z @ 0x18023FE24 (-XwParseWlanProfile@@YAKPEAUIXMLDOMNode@@PEAU_PM_PROFILE@@PEAK@Z.c)
 */

__int64 __fastcall WpParseProfileNode(struct IXMLDOMNode *a1, _QWORD *a2, __int64 a3)
{
  _QWORD *v6; // rax
  _QWORD *v7; // rbx
  unsigned int v8; // ebp
  unsigned int v9; // eax
  __int64 v10; // rcx
  _OWORD *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  unsigned int v20; // [rsp+38h] [rbp+10h] BYREF

  v20 = 0;
  if ( a2 )
    *a2 = 0LL;
  v6 = Xc_Process_user_allocate(0x230uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 5) = 1;
    *((_DWORD *)v6 + 134) = 5304833;
    v9 = XwParseWlanProfile(a1, (struct _PM_PROFILE *)v6, &v20);
    v8 = v9;
    if ( !v9 && a2 )
    {
      *a2 = v7;
      v7 = 0LL;
    }
    if ( v7 )
    {
      if ( v9 && a3 )
      {
        v10 = 4LL;
        *(_DWORD *)(a3 + 512) = v20;
        v11 = v7 + 3;
        do
        {
          v12 = v11[1];
          *(_OWORD *)a3 = *v11;
          v13 = v11[2];
          *(_OWORD *)(a3 + 16) = v12;
          v14 = v11[3];
          *(_OWORD *)(a3 + 32) = v13;
          v15 = v11[4];
          *(_OWORD *)(a3 + 48) = v14;
          v16 = v11[5];
          *(_OWORD *)(a3 + 64) = v15;
          v17 = v11[6];
          *(_OWORD *)(a3 + 80) = v16;
          v18 = v11[7];
          v11 += 8;
          *(_OWORD *)(a3 + 96) = v17;
          a3 += 128LL;
          *(_OWORD *)(a3 - 16) = v18;
          --v10;
        }
        while ( v10 );
      }
      WpFreeProfile(v7);
    }
  }
  else
  {
    return GetLastError();
  }
  return v8;
}
