/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x180003004
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180064ECC (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // r9
  __int64 *v4; // rax
  __int64 v5; // r8
  __int64 v6; // rax
  unsigned __int64 v7; // rax
  unsigned __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // r8
  unsigned __int64 v23; // rax
  __int64 v24; // rax
  unsigned __int64 v25; // rax
  __int64 v26; // rax
  unsigned __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int64 v29; // rax
  __int64 v30; // rax
  unsigned __int64 v31; // rax
  __int64 v32; // r9
  unsigned __int64 v33; // rax

  v2 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v5 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v5 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v4 = *(__int64 **)(a1 + 16);
      v5 = *v4;
      v2 = v4[1];
      break;
    default:
      return 3221225485LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( (v5 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v2 & 0xFFFFFFFFFFCCCCCFuLL) != 0 )
    return 3221225485LL;
  v6 = 3LL;
  if ( (v5 & 3) == 1 )
  {
    v6 = 1LL;
  }
  else if ( (v5 & 3) != 3 )
  {
    v6 = 2LL;
  }
  *a2 = v6;
  v7 = v6 & 0xFFFFFFFFFFFFFFCFuLL;
  if ( (v5 & 4) != 0 )
    v8 = v7 | 0x10;
  else
    v8 = v7 | 0x30;
  *a2 = v8;
  v9 = v5 & 0x300;
  if ( (v5 & 0x300) != 0 )
  {
    switch ( v9 )
    {
      case 256LL:
        v8 = v8 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
        break;
      case 512LL:
        v8 = v8 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
        break;
      case 768LL:
        v8 |= 0x300uLL;
        break;
      default:
        goto LABEL_26;
    }
  }
  else
  {
    v8 &= 0xFFFFFFFFFFFFFCFFuLL;
  }
  *a2 = v8;
LABEL_26:
  v10 = v5 & 0x3000;
  if ( (v5 & 0x3000) == 0 )
  {
    v8 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_34;
  }
  switch ( v10 )
  {
    case 4096LL:
      v8 = v8 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
      goto LABEL_34;
    case 8192LL:
      v8 = v8 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
LABEL_34:
      *a2 = v8;
      break;
    case 12288LL:
      return 3221225485LL;
  }
  v11 = v5 & 0x30000;
  if ( (v5 & 0x30000) == 0 )
  {
    v8 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_43;
  }
  switch ( v11 )
  {
    case 65536LL:
      v8 = v8 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
      goto LABEL_43;
    case 131072LL:
      v8 = v8 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
LABEL_43:
      *a2 = v8;
      break;
    case 196608LL:
      return 3221225485LL;
  }
  v12 = v5 & 0x300000;
  if ( (v5 & 0x300000) == 0 )
  {
    v8 &= 0xFFFFFFFFFFCFFFFFuLL;
    goto LABEL_52;
  }
  switch ( v12 )
  {
    case 1048576LL:
      v8 = v8 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
      goto LABEL_52;
    case 2097152LL:
      v8 = v8 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
LABEL_52:
      *a2 = v8;
      break;
    case 3145728LL:
      return 3221225485LL;
  }
  v13 = v5 & 0x3000000;
  if ( (v5 & 0x3000000) == 0 )
  {
    v8 &= 0xFFFFFFFFFCFFFFFFuLL;
    goto LABEL_61;
  }
  switch ( v13 )
  {
    case 16777216LL:
      v8 = v8 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_61;
    case 33554432LL:
      v8 = v8 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
LABEL_61:
      *a2 = v8;
      break;
    case 50331648LL:
      return 3221225485LL;
  }
  v14 = v5 & 0x30000000;
  if ( (v5 & 0x30000000) == 0 )
  {
    v8 &= 0xFFFFFFFFCFFFFFFFuLL;
    goto LABEL_70;
  }
  switch ( v14 )
  {
    case 268435456LL:
      v8 = v8 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      goto LABEL_70;
    case 536870912LL:
      v8 = v8 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
LABEL_70:
      *a2 = v8;
      break;
    case 805306368LL:
      return 3221225485LL;
  }
  v15 = v5 & 0x300000000LL;
  if ( (v5 & 0x300000000LL) == 0 )
  {
    v8 &= 0xFFFFFFFCFFFFFFFFuLL;
    goto LABEL_79;
  }
  switch ( v15 )
  {
    case 0x100000000LL:
      v8 = v8 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
      goto LABEL_79;
    case 0x200000000LL:
      v8 = v8 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
LABEL_79:
      *a2 = v8;
      break;
    case 0x300000000LL:
      return 3221225485LL;
  }
  v16 = v5 & 0x3000000000LL;
  if ( (v5 & 0x3000000000LL) == 0 )
  {
    v8 &= 0xFFFFFFCFFFFFFFFFuLL;
    goto LABEL_88;
  }
  switch ( v16 )
  {
    case 0x1000000000LL:
      v8 = v8 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
      goto LABEL_88;
    case 0x2000000000LL:
      v8 = v8 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
LABEL_88:
      *a2 = v8;
      break;
    case 0x3000000000LL:
      *a2 |= 0x3000000000uLL;
      v8 = *a2;
      break;
  }
  v17 = v5 & 0x30000000000LL;
  if ( (v5 & 0x30000000000LL) == 0 )
  {
    v8 &= 0xFFFFFCFFFFFFFFFFuLL;
    goto LABEL_97;
  }
  switch ( v17 )
  {
    case 0x10000000000LL:
      v8 = v8 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
      goto LABEL_97;
    case 0x20000000000LL:
      v8 = v8 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
LABEL_97:
      *a2 = v8;
      break;
    case 0x30000000000LL:
      *a2 |= 0x30000000000uLL;
      v8 = *a2;
      break;
  }
  v18 = v5 & 0x300000000000LL;
  if ( (v5 & 0x300000000000LL) == 0 )
  {
    v8 &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_106;
  }
  switch ( v18 )
  {
    case 0x100000000000LL:
      v8 = v8 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
      goto LABEL_106;
    case 0x200000000000LL:
      v8 = v8 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
LABEL_106:
      *a2 = v8;
      break;
    case 0x300000000000LL:
      *a2 |= 0x300000000000uLL;
      v8 = *a2;
      break;
  }
  v19 = v5 & 0x3000000000000LL;
  if ( (v5 & 0x3000000000000LL) == 0 )
  {
    v8 &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_115;
  }
  switch ( v19 )
  {
    case 0x1000000000000LL:
      v8 = v8 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
      goto LABEL_115;
    case 0x2000000000000LL:
      v8 = v8 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
LABEL_115:
      *a2 = v8;
      break;
    case 0x3000000000000LL:
      *a2 |= 0x3000000000000uLL;
      v8 = *a2;
      break;
  }
  v20 = v5 & 0x30000000000000LL;
  if ( (v5 & 0x30000000000000LL) == 0 )
  {
    v8 &= 0xFFCFFFFFFFFFFFFFuLL;
    goto LABEL_124;
  }
  switch ( v20 )
  {
    case 0x10000000000000LL:
      v8 = v8 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_124;
    case 0x20000000000000LL:
      v8 = v8 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_124:
      *a2 = v8;
      break;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
  v21 = v5 & 0x300000000000000LL;
  if ( (v5 & 0x300000000000000LL) == 0 )
  {
    v8 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_133;
  }
  switch ( v21 )
  {
    case 0x100000000000000LL:
      v8 = v8 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
      goto LABEL_133;
    case 0x200000000000000LL:
      v8 = v8 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
LABEL_133:
      *a2 = v8;
      break;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  v22 = v5 & 0x3000000000000000LL;
  switch ( v22 )
  {
    case 0LL:
      v23 = v8 & 0xCFFFFFFFFFFFFFFFuLL;
      goto LABEL_142;
    case 0x1000000000000000LL:
      v23 = v8 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_142;
    case 0x2000000000000000LL:
      v23 = v8 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
LABEL_142:
      *a2 = v23;
      break;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v24 = v2 & 0x30;
  if ( (v2 & 0x30) == 0 )
  {
    a2[1] &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_152;
  }
  switch ( v24 )
  {
    case 16LL:
      v25 = a2[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
      goto LABEL_150;
    case 32LL:
      v25 = a2[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
LABEL_150:
      a2[1] = v25;
      break;
    case 48LL:
      a2[1] |= 0x30uLL;
      break;
  }
LABEL_152:
  v26 = v2 & 0x300;
  if ( (v2 & 0x300) == 0 )
  {
    a2[1] &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_161;
  }
  switch ( v26 )
  {
    case 256LL:
      v27 = a2[1] & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
      goto LABEL_159;
    case 512LL:
      v27 = a2[1] & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
LABEL_159:
      a2[1] = v27;
      break;
    case 768LL:
      return 3221225485LL;
  }
LABEL_161:
  v28 = v2 & 0x3000;
  if ( (v2 & 0x3000) == 0 )
  {
    a2[1] &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_170;
  }
  switch ( v28 )
  {
    case 4096LL:
      v29 = a2[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
      goto LABEL_168;
    case 8192LL:
      v29 = a2[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
LABEL_168:
      a2[1] = v29;
      break;
    case 12288LL:
      a2[1] |= 0x300000000000uLL;
      break;
  }
LABEL_170:
  v30 = v2 & 0x30000;
  if ( (v2 & 0x30000) == 0 )
  {
    a2[1] &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_179;
  }
  switch ( v30 )
  {
    case 65536LL:
      v31 = a2[1] & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
      goto LABEL_177;
    case 131072LL:
      v31 = a2[1] & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
LABEL_177:
      a2[1] = v31;
      break;
    case 196608LL:
      return 3221225485LL;
  }
LABEL_179:
  v32 = v2 & 0x300000;
  switch ( v32 )
  {
    case 0LL:
      a2[1] &= 0xFFCFFFFFFFFFFFFFuLL;
      return 0LL;
    case 1048576LL:
      v33 = a2[1] & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_186;
    case 2097152LL:
      v33 = a2[1] & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_186:
      a2[1] = v33;
      return 0LL;
    case 3145728LL:
      return 3221225485LL;
  }
  return 0LL;
}
