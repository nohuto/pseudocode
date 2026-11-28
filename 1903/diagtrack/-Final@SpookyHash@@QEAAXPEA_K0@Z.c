/*
 * XREFs of ?Final@SpookyHash@@QEAAXPEA_K0@Z @ 0x18006D20C
 * Callers:
 *     ?SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z @ 0x18003A360 (-SetHash@IHashable@Diagnostics@Microsoft@@MEAAXAEAVSpookyWrapper@@@Z.c)
 *     ?GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z @ 0x1800AF170 (-GetEventHash@EventBlockCache@Diagnostics@Microsoft@@CA_KAEBVITriggerInst@23@@Z.c)
 *     ??R?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x1800C3F28 (--R-$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@QEBA_KAEBUScenarioDbLookupPair@Diag.c)
 *     ?SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x1800D99D0 (-SetProfile@ITraceProfileDef@Diagnostics@Microsoft@@QEAAX$$QEAV-$basic_string@DU-$char_traits@D@.c)
 *     ?CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x18010D200 (-CacheHash@ITraceProfileDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18013D83C (-GetNamespaceHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KV-$basic_string_view@_WU-$char_t.c)
 *     ?GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z @ 0x18013D938 (-GetScenarioGuidHash@ScenarioStorageSql@Diagnostics@Microsoft@@SA_KAEBU_GUID@@@Z.c)
 *     ?CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180163A80 (-CacheHash@IActionDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x180165DD0 (-CacheHash@IFilterDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ??ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKey@123@@Z @ 0x1801AC5FC (--ROccurrenceKeyHash@TraceRequestOccurrenceTracker@Diagnostics@Microsoft@@QEBA_KAEBUOccurrenceKe.c)
 *     ?CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z @ 0x1801AF4E0 (-CacheHash@ITriggerDef@Diagnostics@Microsoft@@UEAAXPEA_K@Z.c)
 *     ?GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CA170 (-GetTriggerMapHash@ETWTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CE070 (-GetTriggerMapHash@TimeTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 *     ?GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ @ 0x1801CEE40 (-GetTriggerMapHash@SyntheticTriggerDef@Diagnostics@Microsoft@@UEBA_KXZ.c)
 * Callees:
 *     memset_0 @ 0x18000C6BE (memset_0.c)
 *     ?Short@SpookyHash@@CAXPEBX_KPEA_K2@Z @ 0x18006D9E0 (-Short@SpookyHash@@CAXPEBX_KPEA_K2@Z.c)
 */

void __fastcall SpookyHash::Final(SpookyHash *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  SpookyHash *v3; // rsi
  unsigned __int8 v4; // di
  __int64 v5; // rax
  __int64 v6; // r14
  __int64 v7; // rbp
  __int64 v8; // rbx
  __int64 v9; // r12
  __int64 v10; // r13
  __int64 v11; // rcx
  __int64 v12; // r10
  __int64 v13; // r15
  __int64 v14; // r14
  __int64 v15; // rbx
  __int64 v16; // r15
  __int64 v17; // rbp
  __int64 v18; // r12
  __int64 v19; // r14
  __int64 v20; // rbx
  __int64 v21; // r13
  __int64 v22; // rbp
  __int64 v23; // r12
  __int64 v24; // rax
  __int64 v25; // r13
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // r8
  __int64 v31; // rax
  __int64 v32; // rdx
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 v35; // r8
  __int64 v36; // r10
  __int64 v37; // rdx
  __int64 v38; // r9
  __int64 v39; // r8
  __int64 v40; // r10
  __int64 v41; // r15
  __int64 v42; // r9
  __int64 v43; // r15
  __int64 v44; // r10
  __int64 v45; // rbp
  __int64 v46; // r11
  __int64 v47; // r10
  __int64 v48; // r9
  __int64 v49; // rdx
  __int64 v50; // r8
  __int64 v51; // rcx
  __int64 v52; // r15
  __int64 v53; // rdi
  __int64 v54; // r14
  __int64 v55; // rbx
  __int64 v56; // rbp
  __int64 v57; // r11
  __int64 v58; // rdi
  __int64 v59; // r10
  __int64 v60; // rbx
  __int64 v61; // r9
  __int64 v62; // r11
  __int64 v63; // rdx
  __int64 v64; // r10
  __int64 v65; // r8
  __int64 v66; // r9
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // r15
  __int64 v72; // rax
  __int64 v73; // r14
  __int64 v74; // rcx
  __int64 v75; // rbp
  __int64 v76; // r15
  __int64 v77; // rdi
  __int64 v78; // r14
  __int64 v79; // rbx
  __int64 v80; // rbp
  __int64 v81; // r11
  __int64 v82; // rdi
  __int64 v83; // r10
  __int64 v84; // rbx
  __int64 v85; // r9
  __int64 v86; // r11
  __int64 v87; // rdx
  __int64 v88; // r10
  __int64 v89; // r8
  __int64 v90; // r9
  __int64 v91; // rax
  __int64 v92; // rdx
  __int64 v93; // rcx
  __int64 v94; // r8
  __int64 v95; // r15
  __int64 v96; // rax
  __int64 v97; // r14
  __int64 v98; // rcx
  __int64 v99; // rbp
  __int64 v100; // r15
  __int64 v101; // rdi
  __int64 v102; // r14
  __int64 v103; // rbx
  __int64 v104; // rbp
  __int64 v105; // r11
  __int64 v106; // r10
  __int64 v107; // r9
  __int64 v108; // rdx
  __int64 v109; // r8
  __int64 v110; // rax
  __int64 v111; // rcx
  __int64 v112; // r14
  __int64 v113; // [rsp+20h] [rbp-68h]
  __int64 v114; // [rsp+28h] [rbp-60h]
  __int64 v115; // [rsp+30h] [rbp-58h]
  __int64 v116; // [rsp+38h] [rbp-50h]
  __int64 v117; // [rsp+90h] [rbp+8h]
  __int64 v120; // [rsp+A8h] [rbp+20h]

  v3 = this;
  if ( *((_QWORD *)this + 36) >= 0xC0uLL )
  {
    v4 = *((_BYTE *)this + 296);
    v5 = *((_QWORD *)this + 29);
    v6 = *((_QWORD *)this + 24);
    v7 = *((_QWORD *)this + 25);
    v8 = *((_QWORD *)this + 26);
    v9 = *((_QWORD *)this + 27);
    v10 = *((_QWORD *)this + 28);
    v11 = *((_QWORD *)this + 30);
    v12 = *((_QWORD *)v3 + 34);
    v13 = *((_QWORD *)v3 + 35);
    v120 = v11;
    v117 = v5;
    v113 = *((_QWORD *)v3 + 31);
    v114 = *((_QWORD *)v3 + 32);
    v115 = *((_QWORD *)v3 + 33);
    v116 = v12;
    if ( v4 >= 0x60u )
    {
      v14 = *(_QWORD *)v3 + v6;
      v15 = v12 ^ v8;
      v16 = v7 + (v14 ^ v13);
      v17 = *((_QWORD *)v3 + 1) + v7;
      v18 = v16 ^ v9;
      v19 = v15 + (v17 ^ __ROL8__(v14, 11));
      v20 = *((_QWORD *)v3 + 2) + v15;
      v21 = v19 ^ v10;
      v22 = v18 + (v20 ^ __ROL8__(v17, 32));
      v23 = *((_QWORD *)v3 + 3) + v18;
      v24 = v22 ^ v5;
      v8 = v21 + (v23 ^ __ROL8__(v20, 43));
      v25 = *((_QWORD *)v3 + 4) + v21;
      v26 = v8 ^ v11;
      v9 = v24 + (v25 ^ __ROL8__(v23, 31));
      v27 = *((_QWORD *)v3 + 5) + v24;
      v28 = v9 ^ *((_QWORD *)v3 + 31);
      v10 = v26 + (v27 ^ __ROL8__(v25, 17));
      v29 = *((_QWORD *)v3 + 6) + v26;
      v30 = v10 ^ *((_QWORD *)v3 + 32);
      v31 = v28 + (v29 ^ __ROL8__(v27, 28));
      v32 = *((_QWORD *)v3 + 7) + v28;
      v33 = v31 ^ *((_QWORD *)v3 + 33);
      v117 = v31;
      v34 = v30 + (v32 ^ __ROL8__(v29, 39));
      v35 = *((_QWORD *)v3 + 8) + v30;
      v36 = v34 ^ v12;
      v120 = v34;
      v37 = v33 + (v35 ^ __ROL8__(v32, 57));
      v38 = *((_QWORD *)v3 + 9) + v33;
      v113 = v37;
      v39 = v36 + (v38 ^ __ROL8__(v35, 55));
      v40 = *((_QWORD *)v3 + 10) + v36;
      v41 = v37 ^ v16;
      v114 = v39;
      v42 = v41 + (v40 ^ __ROL8__(v38, 54));
      v43 = *((_QWORD *)v3 + 11) + v41;
      v6 = v39 ^ v19;
      v115 = v42;
      v44 = v6 + (v43 ^ __ROL8__(v40, 22));
      v13 = __ROL8__(v43, 46);
      v7 = v42 ^ v22;
      v116 = v44;
      v3 = (SpookyHash *)((char *)v3 + 96);
      v4 -= 96;
    }
    memset_0((char *)v3 + v4, 0, 96LL - v4);
    v45 = *((_QWORD *)v3 + 1) + v7;
    v46 = v10 + *((_QWORD *)v3 + 4);
    v47 = v117 + *((_QWORD *)v3 + 5);
    v48 = v120 + *((_QWORD *)v3 + 6);
    v49 = v113 + *((_QWORD *)v3 + 7);
    v50 = v114 + *((_QWORD *)v3 + 8);
    v51 = v116 + *((_QWORD *)v3 + 10);
    *((_BYTE *)v3 + 95) = v4;
    v52 = v45 + *((_QWORD *)v3 + 11) + v13;
    v53 = v52 ^ (v8 + *((_QWORD *)v3 + 2));
    v54 = v53 + *(_QWORD *)v3 + v6;
    v55 = v54 ^ (v9 + *((_QWORD *)v3 + 3));
    v56 = v55 + __ROL8__(v45, 44);
    v57 = v56 ^ v46;
    v58 = v57 + __ROL8__(v53, 15);
    v59 = v58 ^ v47;
    v60 = v59 + __ROL8__(v55, 34);
    v61 = v60 ^ v48;
    v62 = v61 + __ROL8__(v57, 21);
    v63 = v62 ^ v49;
    v64 = v63 + __ROL8__(v59, 38);
    v65 = v64 ^ v50;
    v66 = v65 + __ROL8__(v61, 33);
    v67 = v66 ^ (v115 + *((_QWORD *)v3 + 9));
    v68 = v67 + __ROL8__(v63, 10);
    v69 = v68 ^ v51;
    v70 = v69 + __ROL8__(v65, 13);
    v71 = v70 ^ v52;
    v72 = v71 + __ROL8__(v67, 38);
    v73 = v72 ^ v54;
    v74 = v73 + __ROL8__(v69, 53);
    v75 = v74 ^ v56;
    v76 = v75 + __ROL8__(v71, 42);
    v77 = v76 ^ v58;
    v78 = v77 + __ROL8__(v73, 54);
    v79 = v78 ^ v60;
    v80 = v79 + __ROL8__(v75, 44);
    v81 = v80 ^ v62;
    v82 = v81 + __ROL8__(v77, 15);
    v83 = v82 ^ v64;
    v84 = v83 + __ROL8__(v79, 34);
    v85 = v84 ^ v66;
    v86 = v85 + __ROL8__(v81, 21);
    v87 = v86 ^ v68;
    v88 = v87 + __ROL8__(v83, 38);
    v89 = v88 ^ v70;
    v90 = v89 + __ROL8__(v85, 33);
    v91 = v90 ^ v72;
    v92 = v91 + __ROL8__(v87, 10);
    v93 = v92 ^ v74;
    v94 = v93 + __ROL8__(v89, 13);
    v95 = v94 ^ v76;
    v96 = v95 + __ROL8__(v91, 38);
    v97 = v96 ^ v78;
    v98 = v97 + __ROL8__(v93, 53);
    v99 = v98 ^ v80;
    v100 = v99 + __ROL8__(v95, 42);
    v101 = v100 ^ v82;
    v102 = v101 + __ROL8__(v97, 54);
    v103 = v102 ^ v84;
    v104 = v103 + __ROL8__(v99, 44);
    v105 = v104 ^ v86;
    v106 = (v105 + __ROL8__(v101, 15)) ^ v88;
    v107 = (v106 + __ROL8__(v103, 34)) ^ v90;
    v108 = (v107 + __ROL8__(v105, 21)) ^ v92;
    v109 = (v108 + __ROL8__(v106, 38)) ^ v94;
    v110 = (v109 + __ROL8__(v107, 33)) ^ v96;
    v111 = (v110 + __ROL8__(v108, 10)) ^ v98;
    v112 = (__ROL8__(v110, 38) + (v100 ^ (v111 + __ROL8__(v109, 13)))) ^ v102;
    *a2 = __ROL8__(v112, 54);
    *a3 = v104 ^ (v112 + __ROL8__(v111, 53));
  }
  else
  {
    *a2 = *((_QWORD *)this + 24);
    *a3 = *((_QWORD *)this + 25);
    SpookyHash::Short(this, *((_QWORD *)this + 36), a2, a3);
  }
}
