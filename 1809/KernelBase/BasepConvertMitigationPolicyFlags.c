/*
 * XREFs of BasepConvertMitigationPolicyFlags @ 0x180074B44
 * Callers:
 *     BasepConvertWin32AttributeList @ 0x180046A48 (BasepConvertWin32AttributeList.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall BasepConvertMitigationPolicyFlags(__int64 a1, unsigned __int64 *a2)
{
  __int64 v2; // r10
  __int64 *v3; // rax
  __int64 v4; // r8
  __int64 v5; // rcx
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rcx
  int v8; // eax
  int v9; // eax
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // r9d
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // r8
  unsigned __int64 v22; // rcx
  int v23; // eax
  int v24; // eax
  int v25; // eax
  int v26; // eax
  int v27; // eax
  int v28; // eax
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // rax
  unsigned __int64 v32; // rax
  unsigned __int64 v33; // rax
  unsigned __int64 v34; // rax
  unsigned __int64 v35; // rax

  v2 = 0LL;
  switch ( *(_QWORD *)(a1 + 8) )
  {
    case 4LL:
      v4 = **(unsigned int **)(a1 + 16);
      break;
    case 8LL:
      v4 = **(_QWORD **)(a1 + 16);
      break;
    case 0x10LL:
      v3 = *(__int64 **)(a1 + 16);
      v4 = *v3;
      v2 = v3[1];
      break;
    default:
      return 3221225485LL;
  }
  *a2 = 0LL;
  a2[1] = 0LL;
  if ( (v4 & 0xCCCCCCCCCCCCCCF8uLL) != 0 || (v2 & 0xFFFFFFFFFCCCCCCFuLL) != 0 )
    return 3221225485LL;
  v5 = 3LL;
  if ( (v4 & 3) == 1 )
  {
    v5 = 1LL;
  }
  else if ( (v4 & 3) != 3 )
  {
    v5 = 2LL;
  }
  *a2 = v5;
  v6 = v5 & 0xFFFFFFFFFFFFFFCFuLL;
  if ( (v4 & 4) != 0 )
    v7 = v6 | 0x10;
  else
    v7 = v6 | 0x30;
  *a2 = v7;
  v8 = v4 & 0x300;
  if ( (v4 & 0x300) != 0 )
  {
    switch ( v8 )
    {
      case 256:
        v7 = v7 & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
        break;
      case 512:
        v7 = v7 & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
        break;
      case 768:
        v7 |= 0x300uLL;
        break;
      default:
        goto LABEL_17;
    }
  }
  else
  {
    v7 &= 0xFFFFFFFFFFFFFCFFuLL;
  }
  *a2 = v7;
LABEL_17:
  v9 = v4 & 0x3000;
  if ( (v4 & 0x3000) == 0 )
  {
    v7 &= 0xFFFFFFFFFFFFCFFFuLL;
    goto LABEL_20;
  }
  switch ( v9 )
  {
    case 4096:
      v7 = v7 & 0xFFFFFFFFFFFFCFFFuLL | 0x1000;
LABEL_20:
      *a2 = v7;
      break;
    case 8192:
      v7 = *a2 & 0xFFFFFFFFFFFFCFFFuLL | 0x2000;
      goto LABEL_20;
    case 12288:
      return 3221225485LL;
  }
  v10 = v4 & 0x30000;
  if ( (v4 & 0x30000) == 0 )
  {
    v7 &= 0xFFFFFFFFFFFCFFFFuLL;
    goto LABEL_24;
  }
  switch ( v10 )
  {
    case 65536:
      v7 = v7 & 0xFFFFFFFFFFFCFFFFuLL | 0x10000;
LABEL_24:
      *a2 = v7;
      break;
    case 131072:
      v7 = *a2 & 0xFFFFFFFFFFFCFFFFuLL | 0x20000;
      goto LABEL_24;
    case 196608:
      return 3221225485LL;
  }
  v11 = v4 & 0x300000;
  if ( (v4 & 0x300000) == 0 )
  {
    v7 &= 0xFFFFFFFFFFCFFFFFuLL;
    goto LABEL_28;
  }
  switch ( v11 )
  {
    case 1048576:
      v7 = v7 & 0xFFFFFFFFFFCFFFFFuLL | 0x100000;
LABEL_28:
      *a2 = v7;
      break;
    case 2097152:
      v7 = *a2 & 0xFFFFFFFFFFCFFFFFuLL | 0x200000;
      goto LABEL_28;
    case 3145728:
      return 3221225485LL;
  }
  v12 = v4 & 0x3000000;
  if ( (v4 & 0x3000000) == 0 )
  {
    v7 &= 0xFFFFFFFFFCFFFFFFuLL;
LABEL_31:
    *a2 = v7;
    goto LABEL_32;
  }
  switch ( v12 )
  {
    case 16777216:
      v7 = v7 & 0xFFFFFFFFFCFFFFFFuLL | 0x1000000;
      goto LABEL_31;
    case 33554432:
      v7 = *a2 & 0xFFFFFFFFFCFFFFFFuLL | 0x2000000;
      goto LABEL_31;
    case 50331648:
      return 3221225485LL;
  }
LABEL_32:
  v13 = v4 & 0x30000000;
  if ( (v4 & 0x30000000) == 0 )
  {
    v7 &= 0xFFFFFFFFCFFFFFFFuLL;
LABEL_34:
    *a2 = v7;
    goto LABEL_35;
  }
  switch ( v13 )
  {
    case 268435456:
      v7 = v7 & 0xFFFFFFFFCFFFFFFFuLL | 0x10000000;
      goto LABEL_34;
    case 536870912:
      v7 = *a2 & 0xFFFFFFFFCFFFFFFFuLL | 0x20000000;
      goto LABEL_34;
    case 805306368:
      return 3221225485LL;
  }
LABEL_35:
  v14 = v4 & 0x300000000LL;
  if ( (v4 & 0x300000000LL) == 0 )
  {
    v7 &= 0xFFFFFFFCFFFFFFFFuLL;
LABEL_37:
    *a2 = v7;
    goto LABEL_38;
  }
  switch ( v14 )
  {
    case 0x100000000LL:
      v7 = v7 & 0xFFFFFFFCFFFFFFFFuLL | 0x100000000LL;
      goto LABEL_37;
    case 0x200000000LL:
      v7 = v7 & 0xFFFFFFFCFFFFFFFFuLL | 0x200000000LL;
      goto LABEL_37;
    case 0x300000000LL:
      return 3221225485LL;
  }
LABEL_38:
  v15 = v4 & 0x3000000000LL;
  if ( (v4 & 0x3000000000LL) == 0 )
  {
    v7 &= 0xFFFFFFCFFFFFFFFFuLL;
LABEL_40:
    *a2 = v7;
    goto LABEL_41;
  }
  switch ( v15 )
  {
    case 0x1000000000LL:
      v7 = v7 & 0xFFFFFFCFFFFFFFFFuLL | 0x1000000000LL;
      goto LABEL_40;
    case 0x2000000000LL:
      v7 = v7 & 0xFFFFFFCFFFFFFFFFuLL | 0x2000000000LL;
      goto LABEL_40;
    case 0x3000000000LL:
      *a2 |= 0x3000000000uLL;
      v7 = *a2;
      break;
  }
LABEL_41:
  v16 = v4 & 0x30000000000LL;
  if ( (v4 & 0x30000000000LL) == 0 )
  {
    v7 &= 0xFFFFFCFFFFFFFFFFuLL;
LABEL_43:
    *a2 = v7;
    goto LABEL_44;
  }
  switch ( v16 )
  {
    case 0x10000000000LL:
      v7 = v7 & 0xFFFFFCFFFFFFFFFFuLL | 0x10000000000LL;
      goto LABEL_43;
    case 0x20000000000LL:
      v7 = v7 & 0xFFFFFCFFFFFFFFFFuLL | 0x20000000000LL;
      goto LABEL_43;
    case 0x30000000000LL:
      *a2 |= 0x30000000000uLL;
      v7 = *a2;
      break;
  }
LABEL_44:
  v17 = v4 & 0x300000000000LL;
  if ( (v4 & 0x300000000000LL) == 0 )
  {
    v7 &= 0xFFFFCFFFFFFFFFFFuLL;
LABEL_46:
    *a2 = v7;
    goto LABEL_47;
  }
  switch ( v17 )
  {
    case 0x100000000000LL:
      v7 = v7 & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
      goto LABEL_46;
    case 0x200000000000LL:
      v7 = v7 & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
      goto LABEL_46;
    case 0x300000000000LL:
      *a2 |= 0x300000000000uLL;
      v7 = *a2;
      break;
  }
LABEL_47:
  v18 = v4 & 0x3000000000000LL;
  if ( (v4 & 0x3000000000000LL) == 0 )
  {
    v7 &= 0xFFFCFFFFFFFFFFFFuLL;
LABEL_49:
    *a2 = v7;
    goto LABEL_50;
  }
  switch ( v18 )
  {
    case 0x1000000000000LL:
      v7 = v7 & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
      goto LABEL_49;
    case 0x2000000000000LL:
      v7 = v7 & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
      goto LABEL_49;
    case 0x3000000000000LL:
      *a2 |= 0x3000000000000uLL;
      v7 = *a2;
      break;
  }
LABEL_50:
  v19 = v4 & 0x30000000000000LL;
  if ( (v4 & 0x30000000000000LL) == 0 )
  {
    v7 &= 0xFFCFFFFFFFFFFFFFuLL;
LABEL_52:
    *a2 = v7;
    goto LABEL_53;
  }
  switch ( v19 )
  {
    case 0x10000000000000LL:
      v7 = v7 & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
      goto LABEL_52;
    case 0x20000000000000LL:
      v7 = v7 & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
      goto LABEL_52;
    case 0x30000000000000LL:
      return 3221225485LL;
  }
LABEL_53:
  v20 = v4 & 0x300000000000000LL;
  if ( (v4 & 0x300000000000000LL) == 0 )
  {
    v7 &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_56;
  }
  switch ( v20 )
  {
    case 0x100000000000000LL:
      v7 = v7 & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
LABEL_56:
      *a2 = v7;
      break;
    case 0x200000000000000LL:
      v7 = v7 & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
      goto LABEL_56;
    case 0x300000000000000LL:
      return 3221225485LL;
  }
  v21 = v4 & 0x3000000000000000LL;
  switch ( v21 )
  {
    case 0LL:
      v22 = v7 & 0xCFFFFFFFFFFFFFFFuLL;
LABEL_59:
      *a2 = v22;
      break;
    case 0x1000000000000000LL:
      v22 = v7 & 0xCFFFFFFFFFFFFFFFuLL | 0x1000000000000000LL;
      goto LABEL_59;
    case 0x2000000000000000LL:
      v22 = v7 & 0xCFFFFFFFFFFFFFFFuLL | 0x2000000000000000LL;
      goto LABEL_59;
    case 0x3000000000000000LL:
      return 3221225485LL;
  }
  v23 = v2 & 0x30;
  if ( (v2 & 0x30) == 0 )
  {
    a2[1] &= 0xFFFFFFFFFFFFFFCFuLL;
    goto LABEL_62;
  }
  switch ( v23 )
  {
    case 16:
      v30 = a2[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x10;
LABEL_75:
      a2[1] = v30;
      break;
    case 32:
      v30 = a2[1] & 0xFFFFFFFFFFFFFFCFuLL | 0x20;
      goto LABEL_75;
    case 48:
      a2[1] |= 0x30uLL;
      break;
  }
LABEL_62:
  v24 = v2 & 0x300;
  if ( (v2 & 0x300) == 0 )
  {
    a2[1] &= 0xFFFFFFFFFFFFFCFFuLL;
    goto LABEL_64;
  }
  switch ( v24 )
  {
    case 256:
      v31 = a2[1] & 0xFFFFFFFFFFFFFCFFuLL | 0x100;
LABEL_90:
      a2[1] = v31;
      break;
    case 512:
      v31 = a2[1] & 0xFFFFFFFFFFFFFCFFuLL | 0x200;
      goto LABEL_90;
    case 768:
      return 3221225485LL;
  }
LABEL_64:
  v25 = v2 & 0x3000;
  if ( (v2 & 0x3000) == 0 )
  {
    a2[1] &= 0xFFFFCFFFFFFFFFFFuLL;
    goto LABEL_66;
  }
  switch ( v25 )
  {
    case 4096:
      v32 = a2[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x100000000000LL;
LABEL_94:
      a2[1] = v32;
      break;
    case 8192:
      v32 = a2[1] & 0xFFFFCFFFFFFFFFFFuLL | 0x200000000000LL;
      goto LABEL_94;
    case 12288:
      a2[1] |= 0x300000000000uLL;
      break;
  }
LABEL_66:
  v26 = v2 & 0x30000;
  if ( (v2 & 0x30000) == 0 )
  {
    a2[1] &= 0xFFFCFFFFFFFFFFFFuLL;
    goto LABEL_68;
  }
  switch ( v26 )
  {
    case 65536:
      v33 = a2[1] & 0xFFFCFFFFFFFFFFFFuLL | 0x1000000000000LL;
LABEL_111:
      a2[1] = v33;
      break;
    case 131072:
      v33 = a2[1] & 0xFFFCFFFFFFFFFFFFuLL | 0x2000000000000LL;
      goto LABEL_111;
    case 196608:
      return 3221225485LL;
  }
LABEL_68:
  v27 = v2 & 0x300000;
  if ( (v2 & 0x300000) == 0 )
  {
    a2[1] &= 0xFCFFFFFFFFFFFFFFuLL;
    goto LABEL_70;
  }
  switch ( v27 )
  {
    case 1048576:
      v34 = a2[1] & 0xFCFFFFFFFFFFFFFFuLL | 0x100000000000000LL;
      goto LABEL_189;
    case 2097152:
      v34 = a2[1] & 0xFCFFFFFFFFFFFFFFuLL | 0x200000000000000LL;
LABEL_189:
      a2[1] = v34;
      break;
    case 3145728:
      return 3221225485LL;
  }
LABEL_70:
  v28 = v2 & 0x3000000;
  if ( (v2 & 0x3000000) == 0 )
  {
    a2[1] &= 0xFFCFFFFFFFFFFFFFuLL;
    return 0LL;
  }
  if ( v28 == 0x1000000 )
  {
    v35 = a2[1] & 0xFFCFFFFFFFFFFFFFuLL | 0x10000000000000LL;
    goto LABEL_196;
  }
  if ( v28 == 0x2000000 )
  {
    v35 = a2[1] & 0xFFCFFFFFFFFFFFFFuLL | 0x20000000000000LL;
LABEL_196:
    a2[1] = v35;
    return 0LL;
  }
  if ( v28 != 50331648 )
    return 0LL;
  return 3221225485LL;
}
