/*
 * XREFs of TxfValidateLogRecord @ 0x1C0176A68
 * Callers:
 *     TxfWriteUsnRecordsAtCommit @ 0x1C013C8DC (TxfWriteUsnRecordsAtCommit.c)
 *     TxfRollforwardRedo @ 0x1C01821E4 (TxfRollforwardRedo.c)
 *     TxfProcessRedoCancelRecord @ 0x1C0237BE8 (TxfProcessRedoCancelRecord.c)
 *     TxfTransDoNextUndo @ 0x1C0242480 (TxfTransDoNextUndo.c)
 * Callees:
 *     EvaluateCurrentState @ 0x1C0030C08 (EvaluateCurrentState.c)
 */

bool __fastcall TxfValidateLogRecord(__int16 *a1, int a2)
{
  unsigned int v3; // r8d
  unsigned __int16 v4; // cx
  bool v5; // cf
  int v7; // ecx
  char v8; // di
  unsigned int v9; // ebp
  __int64 v10; // rdx
  unsigned int v11; // eax
  bool v12; // cc
  __int64 v13; // rdx
  unsigned int v14; // eax
  bool v15; // cc
  BOOL v16; // eax
  __int64 v17; // rdx
  unsigned int v18; // eax
  bool v19; // cc
  unsigned __int64 v20; // rdx
  unsigned int v21; // eax
  __int64 v22; // rcx
  __int64 v23; // rax
  bool v24; // cc
  __int64 v25; // rdx
  unsigned int v26; // eax
  bool v27; // cc
  __int64 v28; // rdx
  unsigned int v29; // eax
  bool v30; // cc
  __int64 v31; // rdx
  unsigned int v32; // eax
  bool v33; // cc
  __int64 v34; // rdx
  unsigned int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rax
  int v38; // ecx
  int v39; // eax
  __int64 v40; // rdx
  unsigned int v41; // eax
  bool v42; // cc
  __int64 v43; // rdx
  unsigned int v44; // eax
  bool v45; // cc
  __int64 v46; // rdx
  unsigned int v47; // eax
  bool v48; // cc
  __int64 v49; // rdx
  unsigned int v50; // eax
  bool v51; // cc
  __int64 v52; // rax
  __int64 v53; // rcx
  bool v54; // cc
  __int64 v55; // rax
  __int64 v56; // rcx
  unsigned __int64 v57; // rcx
  __int64 v58; // rdx
  unsigned int v59; // eax
  bool v60; // cc
  __int64 v61; // rax
  __int64 v62; // rcx
  bool v63; // cc
  __int64 v64; // rax
  __int64 v65; // rcx
  bool v66; // cc
  __int64 v67; // rax
  __int64 v68; // rcx
  __int64 v69; // rdx
  unsigned int v70; // eax
  bool v71; // cc
  __int64 v72; // rax
  __int64 v73; // rcx
  bool v74; // cc
  __int64 v75; // rax
  __int64 v76; // rcx
  bool v77; // cc
  __int64 v78; // rax
  __int64 v79; // rcx
  bool v80; // cc
  __int64 v81; // rdx
  __int64 v82; // rcx
  int v83; // eax
  __int64 v84; // rdx
  unsigned int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rax
  unsigned __int64 v88; // rcx
  unsigned __int64 v89; // rax
  int v91; // ecx
  int v92; // eax
  unsigned int v93; // ecx
  __int64 v94; // rdx
  unsigned int v95; // eax
  bool v96; // cc
  unsigned int v97; // eax
  bool v98; // cc
  __int64 v99; // rdx
  unsigned int v100; // eax
  bool v101; // cc
  __int64 v102; // rax
  __int64 v103; // rcx
  bool v104; // cc
  __int64 v105; // rax
  __int64 v106; // rcx
  bool v107; // cc
  __int64 v108; // rax
  __int64 v109; // rcx
  unsigned int v110; // eax
  bool v111; // cf
  __int64 v112; // rdx
  unsigned int v113; // eax
  bool v114; // cc
  unsigned int v115; // eax
  bool v116; // cf
  __int64 v117; // rdx
  unsigned int v118; // eax
  bool v119; // cc
  __int64 v120; // rdx
  unsigned int v121; // eax
  bool v122; // cc
  __int64 v123; // rax
  __int64 v124; // rcx
  __int64 v125; // rdx
  unsigned int v126; // eax
  bool v127; // cc
  __int64 v128; // rdx
  unsigned int v129; // eax
  bool v130; // cc
  BOOL v131; // eax
  unsigned int v132; // ecx
  unsigned int v133; // edx
  int v134; // ecx
  int v135; // ecx
  int v136; // ecx
  __int64 v137; // rax
  __int64 v138; // rcx
  __int64 v139; // r9
  unsigned int v140; // r8d
  BOOL v141; // eax
  unsigned __int64 v142; // rdx
  unsigned __int16 v143; // ax

  if ( (unsigned int)(a2 - 80) > 0x2FFB0 )
    return 0;
  v3 = *((_DWORD *)a1 + 16);
  if ( v3 != a2 )
    return 0;
  v4 = *a1;
  if ( !v4 )
    return 0;
  if ( v4 > 3u )
  {
    if ( ((v4 - 4) & 0xFFF3) == 0 && v4 != 12 )
    {
      v5 = v3 < 0x60;
      return !v5;
    }
    if ( v4 == 32 )
    {
      v5 = v3 < 0x70;
      return !v5;
    }
    if ( v4 != 65 )
      return 0;
  }
  v7 = *((_DWORD *)a1 + 1);
  if ( v7 > 13 )
  {
    if ( v7 <= 20 )
    {
      switch ( v7 )
      {
        case 20:
          v111 = v3 < 0x78;
LABEL_238:
          if ( v111 || !*((_QWORD *)a1 + 10) && a1[44] )
            return 0;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
          {
            v112 = (unsigned __int16)a1[45];
            v113 = *((_DWORD *)a1 + 16);
            if ( (unsigned int)v112 > v113 )
              return 0;
            v114 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v113 - v112;
          }
          else
          {
            v114 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
          }
          if ( !v114 )
            return 0;
          goto LABEL_246;
        case 14:
          if ( v3 < 0x68 || !*((_QWORD *)a1 + 11) && a1[48] )
            return 0;
LABEL_246:
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
          {
            v84 = (unsigned __int16)a1[49];
            v115 = *((_DWORD *)a1 + 16);
            if ( (unsigned int)v84 > v115 )
              return 0;
            v86 = v115;
            v87 = (unsigned __int16)a1[48];
LABEL_183:
            v88 = v86 - v84;
LABEL_184:
            v89 = 2 * v87;
            return v89 <= v88;
          }
          v91 = (unsigned __int16)a1[48];
          v92 = (unsigned __int16)a1[49];
          goto LABEL_187;
        case 15:
          if ( v3 < 0x70 || !*((_QWORD *)a1 + 11) && a1[48] )
            return 0;
          break;
        default:
          if ( v7 <= 17 )
          {
            if ( v3 < 0x6C || !*((_QWORD *)a1 + 10) && a1[44] )
              return 0;
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
            {
              v125 = (unsigned __int16)a1[45];
              v126 = *((_DWORD *)a1 + 16);
              if ( (unsigned int)v125 > v126 )
                return 0;
              v127 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v126 - v125;
            }
            else
            {
              v127 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
            }
            if ( !v127 )
              return 0;
            if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
            {
              v128 = (unsigned __int16)a1[49];
              v129 = *((_DWORD *)a1 + 16);
              if ( (unsigned int)v128 > v129 )
                return 0;
              v130 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= (unsigned __int64)v129 - v128;
            }
            else
            {
              v130 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
            }
            if ( !v130 )
              return 0;
            v131 = EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails);
            v132 = (unsigned __int16)a1[53];
            if ( v131 )
            {
              v133 = *((_DWORD *)a1 + 16);
              if ( v132 > v133 )
                return 0;
              v88 = v133 - (unsigned __int64)(unsigned __int16)a1[53];
              v89 = (unsigned __int16)a1[52];
              return v89 <= v88;
            }
            v110 = v132 + (unsigned __int16)a1[52];
            return v110 <= *((_DWORD *)a1 + 16);
          }
          if ( v7 != 18 )
          {
            v116 = v3 < 0x50;
            return !v116;
          }
          if ( v3 < 0x78 || !*((_QWORD *)a1 + 10) && a1[44] )
            return 0;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
          {
            v117 = (unsigned __int16)a1[45];
            v118 = *((_DWORD *)a1 + 16);
            if ( (unsigned int)v117 > v118 )
              return 0;
            v119 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v118 - v117;
          }
          else
          {
            v119 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
          }
          if ( !v119 )
            return 0;
          break;
      }
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
      {
        v120 = (unsigned __int16)a1[49];
        v121 = *((_DWORD *)a1 + 16);
        if ( (unsigned int)v120 > v121 )
          return 0;
        v122 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= (unsigned __int64)v121 - v120;
      }
      else
      {
        v122 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
      }
      if ( !v122 )
        return 0;
      if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
      {
        v123 = (unsigned __int16)a1[53];
        v124 = *((unsigned int *)a1 + 16);
        if ( (unsigned int)v123 > (unsigned int)v124 )
          return 0;
        v88 = v124 - v123;
        v87 = (unsigned __int16)a1[52];
        goto LABEL_184;
      }
      v91 = (unsigned __int16)a1[52];
      v92 = (unsigned __int16)a1[53];
LABEL_187:
      v93 = v92 + 2 * v91;
      return v93 <= *((_DWORD *)a1 + 16);
    }
    v134 = v7 - 21;
    if ( v134 )
    {
      v135 = v134 - 1;
      if ( v135 )
      {
        v136 = v135 - 1;
        if ( !v136 )
        {
          if ( v3 < 0x60 )
            return 0;
          if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
          {
            v137 = *((unsigned int *)a1 + 22);
            v138 = *((unsigned int *)a1 + 16);
            if ( (unsigned int)v137 > (unsigned int)v138 )
              return 0;
            v88 = v138 - v137;
            v89 = *((unsigned int *)a1 + 23);
            return v89 <= v88;
          }
          v110 = *((_DWORD *)a1 + 22) + *((_DWORD *)a1 + 23);
          return v110 <= *((_DWORD *)a1 + 16);
        }
        if ( v136 != 1 )
          return 0;
        v116 = v3 < 0x54;
        return !v116;
      }
      if ( v3 < 0x58
        || EvaluateCurrentState((_DWORD **)&g_Feature_4060578105_62709538_FeatureDescriptorDetails)
        && (a1[41] != 40 || (unsigned __int16)a1[42] < 0x58u) )
      {
        return 0;
      }
      if ( !EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
      {
        v93 = (unsigned __int16)a1[42] + (unsigned __int16)a1[40] * (unsigned __int16)a1[41];
        return v93 <= *((_DWORD *)a1 + 16);
      }
      v139 = (unsigned __int16)a1[42];
      v140 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v139 > v140 )
        return 0;
      return (unsigned __int16)a1[40] * (unsigned __int16)a1[41] <= (unsigned __int64)v140 - v139;
    }
    else
    {
      v141 = EvaluateCurrentState((_DWORD **)&g_Feature_966425912_63125584_FeatureDescriptorDetails);
      v142 = *((unsigned int *)a1 + 16);
      if ( !v141 )
      {
        v116 = (unsigned int)v142 < 0x58;
        return !v116;
      }
      if ( (unsigned int)v142 < 0x58 )
        return 0;
      v143 = a1[42];
      if ( !v143 || (v143 & 0xF) != 0 || a1[43] != 88 )
        return 0;
      return ((unsigned __int64)v143 >> 3) + 88 <= v142;
    }
  }
  if ( v7 == 13 )
  {
    v116 = v3 < 0x58;
    return !v116;
  }
  if ( v7 > 7 )
  {
    switch ( v7 )
    {
      case 8:
        v111 = v3 < 0x70;
        break;
      case 9:
        v111 = v3 < 0xB0;
        break;
      case 10:
        if ( v3 < 0x94 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
        {
          v99 = (unsigned __int16)a1[45];
          v100 = *((_DWORD *)a1 + 16);
          if ( (unsigned int)v99 > v100 )
            return 0;
          v101 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v100 - v99;
        }
        else
        {
          v101 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
        }
        if ( !v101 || !*((_QWORD *)a1 + 12) && a1[52] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
        {
          v102 = (unsigned __int16)a1[53];
          v103 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v102 > (unsigned int)v103 )
            return 0;
          v104 = 2 * (unsigned __int64)(unsigned __int16)a1[52] <= v103 - v102;
        }
        else
        {
          v104 = (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] <= *((_DWORD *)a1 + 16);
        }
        if ( !v104 )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
        {
          v105 = *((unsigned int *)a1 + 31);
          v106 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v105 > (unsigned int)v106 )
            return 0;
          v107 = *((unsigned int *)a1 + 32) <= (unsigned __int64)(v106 - v105);
        }
        else
        {
          v107 = (unsigned int)(*((_DWORD *)a1 + 31) + *((_DWORD *)a1 + 32)) <= *((_DWORD *)a1 + 16);
        }
        if ( !v107 )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
        {
          v108 = *((unsigned int *)a1 + 33);
          v109 = *((unsigned int *)a1 + 16);
          if ( (unsigned int)v108 > (unsigned int)v109 )
            return 0;
          v88 = v109 - v108;
          v89 = *((unsigned int *)a1 + 34);
          return v89 <= v88;
        }
        v110 = *((_DWORD *)a1 + 33) + *((_DWORD *)a1 + 34);
        return v110 <= *((_DWORD *)a1 + 16);
      default:
        v8 = 1;
        if ( (unsigned int)(v7 - 11) > 1 )
          return 0;
        if ( v3 < 0x68 || !*((_QWORD *)a1 + 10) && a1[44] )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
        {
          v94 = (unsigned __int16)a1[45];
          v95 = *((_DWORD *)a1 + 16);
          if ( (unsigned int)v94 > v95 )
            return 0;
          v96 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v95 - v94;
        }
        else
        {
          v96 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
        }
        if ( !v96 )
          return 0;
        if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
        {
          v34 = (unsigned __int16)a1[49];
          v97 = *((_DWORD *)a1 + 16);
          if ( (unsigned int)v34 > v97 )
            return 0;
          v36 = v97;
          v37 = (unsigned __int16)a1[48];
LABEL_206:
          v57 = v36 - v34;
LABEL_207:
          v98 = 2 * v37 <= v57;
          goto LABEL_210;
        }
        v38 = (unsigned __int16)a1[48];
        v39 = (unsigned __int16)a1[49];
LABEL_209:
        v98 = (unsigned int)(v39 + 2 * v38) <= *((_DWORD *)a1 + 16);
LABEL_210:
        if ( v98 )
          return v8;
        return 0;
    }
    goto LABEL_238;
  }
  if ( v7 == 7 )
  {
    if ( v3 < 0xA8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v84 = (unsigned __int16)a1[45];
      v85 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v84 > v85 )
        return 0;
      v86 = v85;
      v87 = (unsigned __int16)a1[44];
      goto LABEL_183;
    }
    v91 = (unsigned __int16)a1[44];
    v92 = (unsigned __int16)a1[45];
    goto LABEL_187;
  }
  v8 = 1;
  if ( v7 == 1 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v69 = (unsigned __int16)a1[45];
      v70 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v69 > v70 )
        return 0;
      v71 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v70 - v69;
    }
    else
    {
      v71 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v71 || !*((_QWORD *)a1 + 12) && a1[52] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v72 = (unsigned __int16)a1[53];
      v73 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v72 > (unsigned int)v73 )
        return 0;
      v74 = 2 * (unsigned __int64)(unsigned __int16)a1[52] <= v73 - v72;
    }
    else
    {
      v74 = (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] <= *((_DWORD *)a1 + 16);
    }
    if ( !v74 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v75 = (unsigned __int16)a1[57];
      v76 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v75 > (unsigned int)v76 )
        return 0;
      v77 = 2 * (unsigned __int64)(unsigned __int16)a1[56] <= v76 - v75;
    }
    else
    {
      v77 = (unsigned __int16)a1[57] + 2 * (unsigned int)(unsigned __int16)a1[56] <= *((_DWORD *)a1 + 16);
    }
    if ( !v77 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v78 = (unsigned __int16)a1[59];
      v79 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v78 > (unsigned int)v79 )
        return 0;
      v80 = 2 * (unsigned __int64)(unsigned __int16)a1[58] <= v79 - v78;
    }
    else
    {
      v80 = (unsigned __int16)a1[59] + 2 * (unsigned int)(unsigned __int16)a1[58] <= *((_DWORD *)a1 + 16);
    }
    if ( !v80 )
      return 0;
    if ( !EvaluateCurrentState((_DWORD **)&g_Feature_3402869048_62319212_FeatureDescriptorDetails) )
      return v8;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v81 = *((unsigned int *)a1 + 47);
      v82 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v81 <= (unsigned int)v82 && *((unsigned int *)a1 + 48) <= (unsigned __int64)(v82 - v81) )
      {
        v83 = 1;
        goto LABEL_174;
      }
    }
    else
    {
      LODWORD(v81) = *((_DWORD *)a1 + 47);
      if ( (unsigned int)(v81 + *((_DWORD *)a1 + 48)) <= *((_DWORD *)a1 + 16) )
        goto LABEL_175;
    }
    v83 = 0;
LABEL_174:
    if ( !v83 )
      return 0;
LABEL_175:
    if ( RtlValidRelativeSecurityDescriptor((char *)a1 + (unsigned int)v81, *((_DWORD *)a1 + 48), 0) )
      return v8;
    return 0;
  }
  if ( v7 <= 1 )
    return 0;
  if ( v7 <= 3 )
  {
    if ( v3 < 0xC8 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v58 = (unsigned __int16)a1[45];
      v59 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v58 > v59 )
        return 0;
      v60 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v59 - v58;
    }
    else
    {
      v60 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v60 || !*((_QWORD *)a1 + 12) && a1[52] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v61 = (unsigned __int16)a1[53];
      v62 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v61 > (unsigned int)v62 )
        return 0;
      v63 = 2 * (unsigned __int64)(unsigned __int16)a1[52] <= v62 - v61;
    }
    else
    {
      v63 = (unsigned __int16)a1[53] + 2 * (unsigned int)(unsigned __int16)a1[52] <= *((_DWORD *)a1 + 16);
    }
    if ( !v63 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v64 = (unsigned __int16)a1[57];
      v65 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v64 > (unsigned int)v65 )
        return 0;
      v66 = 2 * (unsigned __int64)(unsigned __int16)a1[56] <= v65 - v64;
    }
    else
    {
      v66 = (unsigned __int16)a1[57] + 2 * (unsigned int)(unsigned __int16)a1[56] <= *((_DWORD *)a1 + 16);
    }
    if ( !v66 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v67 = (unsigned __int16)a1[59];
      v68 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v67 > (unsigned int)v68 )
        return 0;
      v57 = v68 - v67;
      v37 = (unsigned __int16)a1[58];
      goto LABEL_207;
    }
    v38 = (unsigned __int16)a1[58];
    v39 = (unsigned __int16)a1[59];
    goto LABEL_209;
  }
  if ( v7 == 4 )
  {
    if ( v3 < 0x104 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v40 = (unsigned __int16)a1[45];
      v41 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v40 > v41 )
        return 0;
      v42 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v41 - v40;
    }
    else
    {
      v42 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v42 || !*((_QWORD *)a1 + 21) && a1[88] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v43 = (unsigned __int16)a1[89];
      v44 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v43 > v44 )
        return 0;
      v45 = 2 * (unsigned __int64)(unsigned __int16)a1[88] <= (unsigned __int64)v44 - v43;
    }
    else
    {
      v45 = (unsigned __int16)a1[89] + 2 * (unsigned int)(unsigned __int16)a1[88] <= *((_DWORD *)a1 + 16);
    }
    if ( !v45 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v46 = (unsigned __int16)a1[49];
      v47 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v46 > v47 )
        return 0;
      v48 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= (unsigned __int64)v47 - v46;
    }
    else
    {
      v48 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
    }
    if ( !v48 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v49 = (unsigned __int16)a1[51];
      v50 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v49 > v50 )
        return 0;
      v51 = 2 * (unsigned __int64)(unsigned __int16)a1[50] <= (unsigned __int64)v50 - v49;
    }
    else
    {
      v51 = (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] <= *((_DWORD *)a1 + 16);
    }
    if ( !v51 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v52 = (unsigned __int16)a1[93];
      v53 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v52 > (unsigned int)v53 )
        return 0;
      v54 = 2 * (unsigned __int64)(unsigned __int16)a1[92] <= v53 - v52;
    }
    else
    {
      v54 = (unsigned __int16)a1[93] + 2 * (unsigned int)(unsigned __int16)a1[92] <= *((_DWORD *)a1 + 16);
    }
    if ( !v54 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v55 = (unsigned __int16)a1[95];
      v56 = *((unsigned int *)a1 + 16);
      if ( (unsigned int)v55 > (unsigned int)v56 )
        return 0;
      v57 = v56 - v55;
      v37 = (unsigned __int16)a1[94];
      goto LABEL_207;
    }
    v38 = (unsigned __int16)a1[94];
    v39 = (unsigned __int16)a1[95];
    goto LABEL_209;
  }
  if ( v7 == 5 )
  {
    if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v25 = (unsigned __int16)a1[45];
      v26 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v25 > v26 )
        return 0;
      v27 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v26 - v25;
    }
    else
    {
      v27 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
    }
    if ( !v27 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v28 = (unsigned __int16)a1[49];
      v29 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v28 > v29 )
        return 0;
      v30 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= (unsigned __int64)v29 - v28;
    }
    else
    {
      v30 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
    }
    if ( !v30 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v31 = (unsigned __int16)a1[51];
      v32 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v31 > v32 )
        return 0;
      v33 = 2 * (unsigned __int64)(unsigned __int16)a1[50] <= (unsigned __int64)v32 - v31;
    }
    else
    {
      v33 = (unsigned __int16)a1[51] + 2 * (unsigned int)(unsigned __int16)a1[50] <= *((_DWORD *)a1 + 16);
    }
    if ( !v33 )
      return 0;
    if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
    {
      v34 = (unsigned __int16)a1[85];
      v35 = *((_DWORD *)a1 + 16);
      if ( (unsigned int)v34 > v35 )
        return 0;
      v36 = v35;
      v37 = (unsigned __int16)a1[84];
      goto LABEL_206;
    }
    v38 = (unsigned __int16)a1[84];
    v39 = (unsigned __int16)a1[85];
    goto LABEL_209;
  }
  v9 = 180;
  if ( v3 < 0xB4 || !*((_QWORD *)a1 + 10) && a1[44] )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
  {
    v10 = (unsigned __int16)a1[45];
    v11 = *((_DWORD *)a1 + 16);
    if ( (unsigned int)v10 > v11 )
      return 0;
    v12 = 2 * (unsigned __int64)(unsigned __int16)a1[44] <= (unsigned __int64)v11 - v10;
  }
  else
  {
    v12 = (unsigned __int16)a1[45] + 2 * (unsigned int)(unsigned __int16)a1[44] <= *((_DWORD *)a1 + 16);
  }
  if ( !v12 )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
  {
    v13 = (unsigned __int16)a1[49];
    v14 = *((_DWORD *)a1 + 16);
    if ( (unsigned int)v13 > v14 )
      return 0;
    v15 = 2 * (unsigned __int64)(unsigned __int16)a1[48] <= (unsigned __int64)v14 - v13;
  }
  else
  {
    v15 = (unsigned __int16)a1[49] + 2 * (unsigned int)(unsigned __int16)a1[48] <= *((_DWORD *)a1 + 16);
  }
  if ( !v15 )
    return 0;
  v16 = EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails);
  v17 = *((unsigned int *)a1 + 29);
  if ( v16 )
  {
    v18 = *((_DWORD *)a1 + 16);
    if ( (unsigned int)v17 > v18 )
      return 0;
    v19 = *((unsigned int *)a1 + 28) <= (unsigned __int64)v18 - v17;
  }
  else
  {
    v19 = (unsigned int)(v17 + *((_DWORD *)a1 + 28)) <= *((_DWORD *)a1 + 16);
  }
  if ( !v19 )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_3686244665_62173992_FeatureDescriptorDetails) )
  {
    v20 = *((unsigned int *)a1 + 28);
    if ( (unsigned int)v20 > 0x2000
      || v20 > ~*((_QWORD *)a1 + 13)
      || (*(_BYTE *)a1 & 0x41) == 1 && !(_DWORD)v20 && (*((_DWORD *)a1 + 30) & 1) == 0 )
    {
      return 0;
    }
  }
  if ( !EvaluateCurrentState((_DWORD **)&g_Feature_2059379002_62190016_FeatureDescriptorDetails) )
  {
    EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails);
    if ( *((_DWORD *)a1 + 16) >= 0x80u )
      return v8;
    return 0;
  }
  v21 = *((_DWORD *)a1 + 38);
  if ( v21 > 0x10 || v21 << 12 < *((_DWORD *)a1 + 40) )
    return 0;
  if ( EvaluateCurrentState((_DWORD **)&g_Feature_4088897851_62174114_FeatureDescriptorDetails) )
  {
    v22 = *((unsigned int *)a1 + 16);
    if ( (unsigned int)v22 >= 0x80 )
    {
      if ( *a1 == 1 )
        v23 = 0LL;
      else
        v23 = 2LL * (unsigned int)(8 * *((_DWORD *)a1 + 38) - 8);
      v24 = v23 + 52 <= (unsigned __int64)(v22 - 128);
      goto LABEL_55;
    }
    return 0;
  }
  if ( *a1 != 1 )
    v9 = 16 * *((_DWORD *)a1 + 38) + 164;
  v24 = v9 <= *((_DWORD *)a1 + 16);
LABEL_55:
  if ( !v24 )
    return 0;
  return v8;
}
