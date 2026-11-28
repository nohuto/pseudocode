/*
 * XREFs of GetCharExpansion @ 0x1800CEF18
 * Callers:
 *     FoldLigatures @ 0x1800CE904 (FoldLigatures.c)
 * Callees:
 *     <none>
 */

const wchar_t *__fastcall GetCharExpansion(unsigned __int16 a1)
{
  const wchar_t *result; // rax
  int v2; // edx

  if ( a1 > 0xFC68u )
  {
    if ( a1 <= 0xFDF9u )
    {
      if ( a1 == 65017 )
        return (const wchar_t *)&unk_180258710;
      switch ( a1 )
      {
        case 0xFC69u:
          return (const wchar_t *)&unk_180258D50;
        case 0xFC6Au:
          result = (const wchar_t *)&unk_180259068;
          break;
        case 0xFC6Bu:
          result = (const wchar_t *)&unk_180259070;
          break;
        case 0xFC6Cu:
        case 0xFC9Fu:
        case 0xFCE1u:
          return (const wchar_t *)&unk_180258D70;
        case 0xFC6Du:
          result = (const wchar_t *)&unk_180259078;
          break;
        case 0xFC6Eu:
          return (const wchar_t *)&unk_180258D78;
        case 0xFC6Fu:
          return (const wchar_t *)&unk_180258D80;
        case 0xFC70u:
          result = (const wchar_t *)&unk_180259080;
          break;
        case 0xFC71u:
          result = (const wchar_t *)&unk_180259088;
          break;
        case 0xFC72u:
        case 0xFCA4u:
        case 0xFCE3u:
          return (const wchar_t *)&unk_180258DA0;
        case 0xFC73u:
          result = (const wchar_t *)&unk_180259090;
          break;
        case 0xFC74u:
          return (const wchar_t *)&unk_180258DA8;
        case 0xFC75u:
LABEL_513:
          result = (const wchar_t *)&unk_180258DB0;
          break;
        case 0xFC76u:
          result = (const wchar_t *)&unk_180259098;
          break;
        case 0xFC77u:
          result = (const wchar_t *)&unk_1802590A0;
          break;
        case 0xFC78u:
        case 0xFCA6u:
        case 0xFCE5u:
LABEL_598:
          result = (const wchar_t *)&unk_180258DC0;
          break;
        case 0xFC79u:
          result = (const wchar_t *)&unk_1802590A8;
          break;
        case 0xFC7Au:
LABEL_517:
          result = (const wchar_t *)&unk_180258DC8;
          break;
        case 0xFC7Bu:
LABEL_518:
          result = (const wchar_t *)&unk_180258DD0;
          break;
        case 0xFC7Cu:
LABEL_519:
          result = (const wchar_t *)&unk_180258EB8;
          break;
        case 0xFC7Du:
LABEL_520:
          result = (const wchar_t *)&unk_180258EC0;
          break;
        case 0xFC7Eu:
LABEL_521:
          result = (const wchar_t *)&unk_180258ED8;
          break;
        case 0xFC7Fu:
LABEL_522:
          result = (const wchar_t *)&unk_180258EE0;
          break;
        case 0xFC80u:
LABEL_523:
          result = (const wchar_t *)&unk_180258EE8;
          break;
        case 0xFC81u:
        case 0xFCC7u:
        case 0xFCEBu:
LABEL_601:
          result = (const wchar_t *)&unk_180258F08;
          break;
        case 0xFC82u:
        case 0xFCC8u:
        case 0xFCECu:
LABEL_602:
          result = (const wchar_t *)&unk_180258F10;
          break;
        case 0xFC83u:
LABEL_524:
          result = (const wchar_t *)&unk_180258F18;
          break;
        case 0xFC84u:
LABEL_525:
          result = (const wchar_t *)&unk_180258F20;
          break;
        case 0xFC85u:
        case 0xFCCCu:
        case 0xFCEDu:
LABEL_603:
          result = (const wchar_t *)&unk_180258F40;
          break;
        case 0xFC86u:
LABEL_526:
          result = (const wchar_t *)&unk_180258F48;
          break;
        case 0xFC87u:
LABEL_527:
          result = (const wchar_t *)&unk_180258F50;
          break;
        case 0xFC88u:
          result = (const wchar_t *)&unk_1802590B0;
          break;
        case 0xFC89u:
        case 0xFCD1u:
LABEL_583:
          result = (const wchar_t *)&unk_180258F70;
          break;
        case 0xFC8Au:
          result = (const wchar_t *)&unk_1802590B8;
          break;
        case 0xFC8Bu:
          result = (const wchar_t *)&unk_1802590C0;
          break;
        case 0xFC8Cu:
        case 0xFCD5u:
        case 0xFCEEu:
LABEL_604:
          result = (const wchar_t *)&unk_180258FA0;
          break;
        case 0xFC8Du:
          result = (const wchar_t *)&unk_1802590C8;
          break;
        case 0xFC8Eu:
LABEL_532:
          result = (const wchar_t *)&unk_180258FA8;
          break;
        case 0xFC8Fu:
LABEL_533:
          result = (const wchar_t *)&unk_180258FB0;
          break;
        case 0xFC90u:
LABEL_534:
          result = (const wchar_t *)&unk_180259018;
          break;
        case 0xFC91u:
          result = (const wchar_t *)&unk_1802590D0;
          break;
        case 0xFC92u:
          result = (const wchar_t *)&unk_1802590D8;
          break;
        case 0xFC93u:
        case 0xFCDDu:
        case 0xFCF0u:
LABEL_606:
          result = (const wchar_t *)&unk_180258FF0;
          break;
        case 0xFC94u:
          result = (const wchar_t *)&unk_1802590E0;
          break;
        case 0xFC95u:
LABEL_538:
          result = (const wchar_t *)&unk_180258FF8;
          break;
        case 0xFC96u:
LABEL_539:
          result = (const wchar_t *)&unk_180259000;
          break;
        case 0xFC97u:
          return (const wchar_t *)&unk_180258D38;
        case 0xFC98u:
          return (const wchar_t *)&unk_180258D40;
        case 0xFC99u:
          result = (const wchar_t *)&unk_1802590E8;
          break;
        case 0xFC9Au:
        case 0xFCDFu:
          return (const wchar_t *)&unk_180258D48;
        case 0xFC9Bu:
        case 0xFCE0u:
          result = (const wchar_t *)&unk_1802590F0;
          break;
        case 0xFC9Cu:
          return (const wchar_t *)&unk_180258D58;
        case 0xFC9Du:
          return (const wchar_t *)&unk_180258D60;
        case 0xFC9Eu:
          return (const wchar_t *)&unk_180258D68;
        case 0xFCA0u:
        case 0xFCE2u:
          result = (const wchar_t *)&unk_1802590F8;
          break;
        case 0xFCA1u:
          return (const wchar_t *)&unk_180258D88;
        case 0xFCA2u:
          return (const wchar_t *)&unk_180258D90;
        case 0xFCA3u:
          return (const wchar_t *)&unk_180258D98;
        case 0xFCA5u:
        case 0xFCE4u:
          result = (const wchar_t *)&unk_180259100;
          break;
        case 0xFCA7u:
LABEL_549:
          result = (const wchar_t *)&unk_180258DD8;
          break;
        case 0xFCA8u:
LABEL_550:
          result = (const wchar_t *)&unk_180258DE0;
          break;
        case 0xFCA9u:
LABEL_551:
          result = (const wchar_t *)&unk_180258DE8;
          break;
        case 0xFCAAu:
LABEL_552:
          result = (const wchar_t *)&unk_180258DF0;
          break;
        case 0xFCABu:
LABEL_553:
          result = (const wchar_t *)&unk_180258DF8;
          break;
        case 0xFCACu:
LABEL_554:
          result = (const wchar_t *)&unk_180258E08;
          break;
        case 0xFCADu:
        case 0xFD34u:
LABEL_638:
          result = (const wchar_t *)&unk_180258E10;
          break;
        case 0xFCAEu:
        case 0xFD35u:
LABEL_639:
          result = (const wchar_t *)&unk_180258E18;
          break;
        case 0xFCAFu:
        case 0xFD36u:
LABEL_640:
          result = (const wchar_t *)&unk_180258E20;
          break;
        case 0xFCB0u:
        case 0xFCE7u:
LABEL_600:
          result = (const wchar_t *)&unk_180258E28;
          break;
        case 0xFCB1u:
LABEL_555:
          result = (const wchar_t *)&unk_180258E30;
          break;
        case 0xFCB2u:
          result = (const wchar_t *)&unk_180259108;
          break;
        case 0xFCB3u:
LABEL_557:
          result = (const wchar_t *)&unk_180258E38;
          break;
        case 0xFCB4u:
LABEL_558:
          result = (const wchar_t *)&unk_180258E40;
          break;
        case 0xFCB5u:
LABEL_559:
          result = (const wchar_t *)&unk_180258E48;
          break;
        case 0xFCB6u:
LABEL_560:
          result = (const wchar_t *)&unk_180258E50;
          break;
        case 0xFCB7u:
LABEL_561:
          result = (const wchar_t *)&unk_180258E58;
          break;
        case 0xFCB8u:
LABEL_562:
          result = (const wchar_t *)&unk_180258E60;
          break;
        case 0xFCB9u:
        case 0xFD3Bu:
LABEL_645:
          result = (const wchar_t *)&unk_180258E70;
          break;
        case 0xFCBAu:
LABEL_563:
          result = (const wchar_t *)&unk_180258E78;
          break;
        case 0xFCBBu:
LABEL_564:
          result = (const wchar_t *)&unk_180258E80;
          break;
        case 0xFCBCu:
LABEL_565:
          result = (const wchar_t *)&unk_180258E88;
          break;
        case 0xFCBDu:
LABEL_566:
          result = (const wchar_t *)&unk_180258E90;
          break;
        case 0xFCBEu:
LABEL_567:
          result = (const wchar_t *)&unk_180258E98;
          break;
        case 0xFCBFu:
LABEL_568:
          result = (const wchar_t *)&unk_180258EA0;
          break;
        case 0xFCC0u:
LABEL_569:
          result = (const wchar_t *)&unk_180258EA8;
          break;
        case 0xFCC1u:
LABEL_570:
          result = (const wchar_t *)&unk_180258EB0;
          break;
        case 0xFCC2u:
LABEL_571:
          result = (const wchar_t *)&unk_180258EC8;
          break;
        case 0xFCC3u:
LABEL_572:
          result = (const wchar_t *)&unk_180258ED0;
          break;
        case 0xFCC4u:
LABEL_573:
          result = (const wchar_t *)&unk_180258EF0;
          break;
        case 0xFCC5u:
LABEL_574:
          result = (const wchar_t *)&unk_180258EF8;
          break;
        case 0xFCC6u:
LABEL_575:
          result = (const wchar_t *)&unk_180258F00;
          break;
        case 0xFCC9u:
LABEL_576:
          result = (const wchar_t *)&unk_180258F28;
          break;
        case 0xFCCAu:
LABEL_577:
          result = (const wchar_t *)&unk_180258F30;
          break;
        case 0xFCCBu:
LABEL_578:
          result = (const wchar_t *)&unk_180258F38;
          break;
        case 0xFCCDu:
          result = (const wchar_t *)&unk_180259110;
          break;
        case 0xFCCEu:
LABEL_580:
          result = (const wchar_t *)&unk_180258F58;
          break;
        case 0xFCCFu:
LABEL_581:
          result = (const wchar_t *)&unk_180258F60;
          break;
        case 0xFCD0u:
LABEL_582:
          result = (const wchar_t *)&unk_180258F68;
          break;
        case 0xFCD2u:
LABEL_584:
          result = (const wchar_t *)&unk_180258F88;
          break;
        case 0xFCD3u:
LABEL_585:
          result = (const wchar_t *)&unk_180258F90;
          break;
        case 0xFCD4u:
LABEL_586:
          result = (const wchar_t *)&unk_180258F98;
          break;
        case 0xFCD6u:
        case 0xFCEFu:
          result = (const wchar_t *)&unk_180259118;
          break;
        case 0xFCD7u:
LABEL_587:
          result = (const wchar_t *)&unk_180258FB8;
          break;
        case 0xFCD8u:
LABEL_588:
          result = (const wchar_t *)&unk_180258FC0;
          break;
        case 0xFCD9u:
          result = (const wchar_t *)&unk_180259120;
          break;
        case 0xFCDAu:
LABEL_590:
          result = (const wchar_t *)&unk_180258FD8;
          break;
        case 0xFCDBu:
LABEL_591:
          result = (const wchar_t *)&unk_180258FE0;
          break;
        case 0xFCDCu:
LABEL_592:
          result = (const wchar_t *)&unk_180258FE8;
          break;
        case 0xFCDEu:
        case 0xFCF1u:
          result = (const wchar_t *)&unk_180259128;
          break;
        case 0xFCE6u:
          result = (const wchar_t *)&unk_180259130;
          break;
        case 0xFCE8u:
        case 0xFD31u:
          result = (const wchar_t *)&unk_180259138;
          break;
        case 0xFCE9u:
        case 0xFD0Cu:
        case 0xFD28u:
        case 0xFD30u:
          result = (const wchar_t *)&unk_180259140;
          break;
        case 0xFCEAu:
        case 0xFD32u:
          result = (const wchar_t *)&unk_180259148;
          break;
        case 0xFCF2u:
          result = (const wchar_t *)&unk_180259150;
          break;
        case 0xFCF3u:
          result = (const wchar_t *)&unk_180259158;
          break;
        case 0xFCF4u:
          result = (const wchar_t *)&unk_180259160;
          break;
        case 0xFCF5u:
        case 0xFD11u:
          result = (const wchar_t *)&unk_180259168;
          break;
        case 0xFCF6u:
        case 0xFD12u:
          result = (const wchar_t *)&unk_180259170;
          break;
        case 0xFCF7u:
        case 0xFD13u:
          result = (const wchar_t *)&unk_180259178;
          break;
        case 0xFCF8u:
        case 0xFD14u:
          result = (const wchar_t *)&unk_180259180;
          break;
        case 0xFCF9u:
        case 0xFD15u:
          result = (const wchar_t *)&unk_180259188;
          break;
        case 0xFCFAu:
        case 0xFD16u:
          result = (const wchar_t *)&unk_180259190;
          break;
        case 0xFCFBu:
        case 0xFD17u:
          result = (const wchar_t *)&unk_180259198;
          break;
        case 0xFCFCu:
        case 0xFD18u:
          result = (const wchar_t *)&unk_1802591A0;
          break;
        case 0xFCFDu:
        case 0xFD19u:
          result = (const wchar_t *)&unk_1802591A8;
          break;
        case 0xFCFEu:
        case 0xFD1Au:
          result = (const wchar_t *)&unk_1802591B0;
          break;
        case 0xFCFFu:
        case 0xFD1Bu:
          result = (const wchar_t *)&unk_1802591B8;
          break;
        case 0xFD00u:
        case 0xFD1Cu:
          result = (const wchar_t *)&unk_1802591C0;
          break;
        case 0xFD01u:
        case 0xFD1Du:
          result = (const wchar_t *)&unk_1802591C8;
          break;
        case 0xFD02u:
        case 0xFD1Eu:
          result = (const wchar_t *)&unk_1802591D0;
          break;
        case 0xFD03u:
        case 0xFD1Fu:
          result = (const wchar_t *)&unk_1802591D8;
          break;
        case 0xFD04u:
        case 0xFD20u:
          result = (const wchar_t *)&unk_1802591E0;
          break;
        case 0xFD05u:
        case 0xFD21u:
          result = (const wchar_t *)&unk_1802591E8;
          break;
        case 0xFD06u:
        case 0xFD22u:
          result = (const wchar_t *)&unk_1802591F0;
          break;
        case 0xFD07u:
        case 0xFD23u:
          result = (const wchar_t *)&unk_1802591F8;
          break;
        case 0xFD08u:
        case 0xFD24u:
          result = (const wchar_t *)&unk_180259200;
          break;
        case 0xFD09u:
        case 0xFD25u:
        case 0xFD2Du:
        case 0xFD37u:
          result = (const wchar_t *)&unk_180259208;
          break;
        case 0xFD0Au:
        case 0xFD26u:
        case 0xFD2Eu:
        case 0xFD38u:
          result = (const wchar_t *)&unk_180259210;
          break;
        case 0xFD0Bu:
        case 0xFD27u:
        case 0xFD2Fu:
        case 0xFD39u:
          result = (const wchar_t *)&unk_180259218;
          break;
        case 0xFD0Du:
        case 0xFD29u:
          result = (const wchar_t *)&unk_180259220;
          break;
        case 0xFD0Eu:
        case 0xFD2Au:
          result = (const wchar_t *)&unk_180259228;
          break;
        case 0xFD0Fu:
        case 0xFD2Bu:
          result = (const wchar_t *)&unk_180259230;
          break;
        case 0xFD10u:
        case 0xFD2Cu:
          result = (const wchar_t *)&unk_180259238;
          break;
        case 0xFD33u:
        case 0xFD3Au:
LABEL_644:
          result = (const wchar_t *)&unk_180258E68;
          break;
        case 0xFD3Cu:
        case 0xFD3Du:
          result = (const wchar_t *)&unk_180259240;
          break;
        case 0xFD50u:
          result = (const wchar_t *)&unk_180259248;
          break;
        case 0xFD51u:
        case 0xFD52u:
          result = (const wchar_t *)&unk_180259250;
          break;
        case 0xFD53u:
          result = (const wchar_t *)&unk_180259258;
          break;
        case 0xFD54u:
          result = (const wchar_t *)&unk_180259260;
          break;
        case 0xFD55u:
          result = (const wchar_t *)&unk_180259268;
          break;
        case 0xFD56u:
          result = (const wchar_t *)&unk_180259270;
          break;
        case 0xFD57u:
          result = (const wchar_t *)&unk_180259278;
          break;
        case 0xFD58u:
        case 0xFD59u:
          result = (const wchar_t *)&unk_180259280;
          break;
        case 0xFD5Au:
          result = (const wchar_t *)&unk_180259288;
          break;
        case 0xFD5Bu:
          result = (const wchar_t *)&unk_180259290;
          break;
        case 0xFD5Cu:
          result = (const wchar_t *)&unk_180259298;
          break;
        case 0xFD5Du:
          result = (const wchar_t *)&unk_1802592A0;
          break;
        case 0xFD5Eu:
          result = (const wchar_t *)&unk_1802592A8;
          break;
        case 0xFD5Fu:
        case 0xFD60u:
          result = (const wchar_t *)&unk_1802592B0;
          break;
        case 0xFD61u:
          result = (const wchar_t *)&unk_1802592B8;
          break;
        case 0xFD62u:
        case 0xFD63u:
          result = (const wchar_t *)&unk_1802592C0;
          break;
        case 0xFD64u:
        case 0xFD65u:
          result = (const wchar_t *)&unk_1802592C8;
          break;
        case 0xFD66u:
          result = (const wchar_t *)&unk_1802592D0;
          break;
        case 0xFD67u:
        case 0xFD68u:
          result = (const wchar_t *)&unk_1802592D8;
          break;
        case 0xFD69u:
          result = (const wchar_t *)&unk_1802592E0;
          break;
        case 0xFD6Au:
        case 0xFD6Bu:
          result = (const wchar_t *)&unk_1802592E8;
          break;
        case 0xFD6Cu:
        case 0xFD6Du:
          result = (const wchar_t *)&unk_1802592F0;
          break;
        case 0xFD6Eu:
          result = (const wchar_t *)&unk_1802592F8;
          break;
        case 0xFD6Fu:
        case 0xFD70u:
          result = (const wchar_t *)&unk_180259300;
          break;
        case 0xFD71u:
        case 0xFD72u:
          result = (const wchar_t *)&unk_180259308;
          break;
        case 0xFD73u:
          result = (const wchar_t *)&unk_180259310;
          break;
        case 0xFD74u:
          result = (const wchar_t *)&unk_180259318;
          break;
        case 0xFD75u:
          result = (const wchar_t *)&unk_180259320;
          break;
        case 0xFD76u:
        case 0xFD77u:
          result = (const wchar_t *)&unk_180259328;
          break;
        case 0xFD78u:
          result = (const wchar_t *)&unk_180259330;
          break;
        case 0xFD79u:
          result = (const wchar_t *)&unk_180259338;
          break;
        case 0xFD7Au:
          result = (const wchar_t *)&unk_180259340;
          break;
        case 0xFD7Bu:
          result = (const wchar_t *)&unk_180259348;
          break;
        case 0xFD7Cu:
        case 0xFD7Du:
          result = (const wchar_t *)&unk_180259350;
          break;
        case 0xFD7Eu:
          result = (const wchar_t *)&unk_180259358;
          break;
        case 0xFD7Fu:
          result = (const wchar_t *)&unk_180259360;
          break;
        case 0xFD80u:
        case 0xFDB5u:
          result = (const wchar_t *)&unk_180259368;
          break;
        case 0xFD81u:
          result = (const wchar_t *)&unk_180259370;
          break;
        case 0xFD82u:
          result = (const wchar_t *)&unk_180259378;
          break;
        case 0xFD83u:
        case 0xFD84u:
          result = (const wchar_t *)&unk_180259380;
          break;
        case 0xFD85u:
        case 0xFD86u:
          result = (const wchar_t *)&unk_180259388;
          break;
        case 0xFD87u:
        case 0xFD88u:
          result = (const wchar_t *)&unk_180259390;
          break;
        case 0xFD89u:
          result = (const wchar_t *)&unk_180259398;
          break;
        case 0xFD8Au:
          result = (const wchar_t *)&unk_1802593A0;
          break;
        case 0xFD8Bu:
          result = (const wchar_t *)&unk_1802593A8;
          break;
        case 0xFD8Cu:
          result = (const wchar_t *)&unk_1802593B0;
          break;
        case 0xFD8Du:
          result = (const wchar_t *)&unk_1802593B8;
          break;
        case 0xFD8Eu:
          result = (const wchar_t *)&unk_1802593C0;
          break;
        case 0xFD8Fu:
          result = (const wchar_t *)&unk_1802593C8;
          break;
        case 0xFD92u:
          result = (const wchar_t *)&unk_1802593D0;
          break;
        case 0xFD93u:
          result = (const wchar_t *)&unk_1802593D8;
          break;
        case 0xFD94u:
          result = (const wchar_t *)&unk_1802593E0;
          break;
        case 0xFD95u:
          result = (const wchar_t *)&unk_1802593E8;
          break;
        case 0xFD96u:
          result = (const wchar_t *)&unk_1802593F0;
          break;
        case 0xFD97u:
        case 0xFD98u:
          result = (const wchar_t *)&unk_1802593F8;
          break;
        case 0xFD99u:
          result = (const wchar_t *)&unk_180259400;
          break;
        case 0xFD9Au:
          result = (const wchar_t *)&unk_180259408;
          break;
        case 0xFD9Bu:
          result = (const wchar_t *)&unk_180259410;
          break;
        case 0xFD9Cu:
        case 0xFD9Du:
          result = (const wchar_t *)&unk_180259418;
          break;
        case 0xFD9Eu:
          result = (const wchar_t *)&unk_180259420;
          break;
        case 0xFD9Fu:
          result = (const wchar_t *)&unk_180259428;
          break;
        case 0xFDA0u:
          result = (const wchar_t *)&unk_180259430;
          break;
        case 0xFDA1u:
          result = (const wchar_t *)&unk_180259438;
          break;
        case 0xFDA2u:
          result = (const wchar_t *)&unk_180259440;
          break;
        case 0xFDA3u:
          result = (const wchar_t *)&unk_180259448;
          break;
        case 0xFDA4u:
          result = (const wchar_t *)&unk_180259450;
          break;
        case 0xFDA5u:
          result = (const wchar_t *)&unk_180259458;
          break;
        case 0xFDA6u:
          result = (const wchar_t *)&unk_180259460;
          break;
        case 0xFDA7u:
          result = (const wchar_t *)&unk_180259468;
          break;
        case 0xFDA8u:
          result = (const wchar_t *)&unk_180259470;
          break;
        case 0xFDA9u:
          result = (const wchar_t *)&unk_180259478;
          break;
        case 0xFDAAu:
          result = (const wchar_t *)&unk_180259480;
          break;
        case 0xFDABu:
          result = (const wchar_t *)&unk_180259488;
          break;
        case 0xFDACu:
          result = (const wchar_t *)&unk_180259490;
          break;
        case 0xFDADu:
          result = (const wchar_t *)&unk_180259498;
          break;
        case 0xFDAEu:
          result = (const wchar_t *)&unk_1802594A0;
          break;
        case 0xFDAFu:
          result = (const wchar_t *)&unk_1802594A8;
          break;
        case 0xFDB0u:
          result = (const wchar_t *)&unk_1802594B0;
          break;
        case 0xFDB1u:
          result = (const wchar_t *)&unk_1802594B8;
          break;
        case 0xFDB2u:
          result = (const wchar_t *)&unk_1802594C0;
          break;
        case 0xFDB3u:
          result = (const wchar_t *)&unk_1802594C8;
          break;
        case 0xFDB4u:
          result = (const wchar_t *)&unk_1802594D0;
          break;
        case 0xFDB6u:
          result = (const wchar_t *)&unk_1802594D8;
          break;
        case 0xFDB7u:
          result = (const wchar_t *)&unk_1802594E0;
          break;
        case 0xFDB8u:
        case 0xFDBDu:
          result = (const wchar_t *)&unk_1802594E8;
          break;
        case 0xFDB9u:
          result = (const wchar_t *)&unk_1802594F0;
          break;
        case 0xFDBAu:
        case 0xFDBCu:
          result = (const wchar_t *)&unk_1802594F8;
          break;
        case 0xFDBBu:
        case 0xFDC3u:
          result = (const wchar_t *)&unk_180259500;
          break;
        case 0xFDBEu:
          result = (const wchar_t *)&unk_180259508;
          break;
        case 0xFDBFu:
          result = (const wchar_t *)&unk_180259510;
          break;
        case 0xFDC0u:
          result = (const wchar_t *)&unk_180259518;
          break;
        case 0xFDC1u:
          result = (const wchar_t *)&unk_180259520;
          break;
        case 0xFDC2u:
          result = (const wchar_t *)&unk_180259528;
          break;
        case 0xFDC4u:
          result = (const wchar_t *)&unk_180259530;
          break;
        case 0xFDC5u:
          result = (const wchar_t *)&unk_180259538;
          break;
        case 0xFDC6u:
          result = (const wchar_t *)&unk_180259540;
          break;
        case 0xFDC7u:
          result = (const wchar_t *)&unk_180259548;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 > 0xFEF5u )
    {
      if ( a1 != 65270 )
      {
        if ( a1 == 65271 || a1 == 65272 )
          return (const wchar_t *)&unk_1802595C8;
        if ( a1 == 65273 || a1 == 65274 )
          return (const wchar_t *)&unk_1802595D0;
        if ( (unsigned int)a1 - 65275 >= 2 )
          return 0LL;
        return (const wchar_t *)&unk_1802595D8;
      }
    }
    else if ( a1 != 65269 )
    {
      if ( a1 > 0xFE79u )
      {
        switch ( a1 )
        {
          case 0xFE7Au:
            return asc_180259590;
          case 0xFE7Bu:
            return (const wchar_t *)&unk_180259598;
          case 0xFE7Cu:
            return asc_1802595A0;
          case 0xFE7Du:
            return (const wchar_t *)&unk_1802595A8;
          case 0xFE7Eu:
            return asc_1802595B0;
          case 0xFE7Fu:
            return (const wchar_t *)&unk_1802595B8;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFE79u:
            return (const wchar_t *)&unk_180259588;
          case 0xFE70u:
            return asc_180259550;
          case 0xFE71u:
            return (const wchar_t *)&unk_180259558;
          case 0xFE72u:
            return asc_180259560;
          case 0xFE74u:
            return asc_180259568;
          case 0xFE76u:
            return asc_180259570;
          case 0xFE77u:
            return (const wchar_t *)&unk_180259578;
          case 0xFE78u:
            return asc_180259580;
        }
      }
      return 0LL;
    }
    return (const wchar_t *)&unk_1802595C0;
  }
  if ( a1 == 64616 )
    return (const wchar_t *)&unk_180258D30;
  if ( a1 > 0x33D0u )
  {
    if ( a1 > 0xFC0Fu )
    {
      switch ( a1 )
      {
        case 0xFC10u:
          goto LABEL_513;
        case 0xFC11u:
          result = (const wchar_t *)&unk_180258DB8;
          break;
        case 0xFC12u:
          goto LABEL_598;
        case 0xFC13u:
          goto LABEL_517;
        case 0xFC14u:
          goto LABEL_518;
        case 0xFC15u:
          goto LABEL_549;
        case 0xFC16u:
          goto LABEL_550;
        case 0xFC17u:
          goto LABEL_551;
        case 0xFC18u:
          goto LABEL_552;
        case 0xFC19u:
          goto LABEL_553;
        case 0xFC1Au:
          result = (const wchar_t *)&unk_180258E00;
          break;
        case 0xFC1Bu:
          goto LABEL_554;
        case 0xFC1Cu:
          goto LABEL_638;
        case 0xFC1Du:
          goto LABEL_639;
        case 0xFC1Eu:
          goto LABEL_640;
        case 0xFC1Fu:
          goto LABEL_600;
        case 0xFC20u:
          goto LABEL_555;
        case 0xFC21u:
          goto LABEL_557;
        case 0xFC22u:
          goto LABEL_558;
        case 0xFC23u:
          goto LABEL_559;
        case 0xFC24u:
          goto LABEL_560;
        case 0xFC25u:
          goto LABEL_561;
        case 0xFC26u:
          goto LABEL_562;
        case 0xFC27u:
          goto LABEL_644;
        case 0xFC28u:
          goto LABEL_645;
        case 0xFC29u:
          goto LABEL_563;
        case 0xFC2Au:
          goto LABEL_564;
        case 0xFC2Bu:
          goto LABEL_565;
        case 0xFC2Cu:
          goto LABEL_566;
        case 0xFC2Du:
          goto LABEL_567;
        case 0xFC2Eu:
          goto LABEL_568;
        case 0xFC2Fu:
          goto LABEL_569;
        case 0xFC30u:
          goto LABEL_570;
        case 0xFC31u:
          goto LABEL_519;
        case 0xFC32u:
          goto LABEL_520;
        case 0xFC33u:
          goto LABEL_571;
        case 0xFC34u:
          goto LABEL_572;
        case 0xFC35u:
          goto LABEL_521;
        case 0xFC36u:
          goto LABEL_522;
        case 0xFC37u:
          goto LABEL_523;
        case 0xFC38u:
          goto LABEL_573;
        case 0xFC39u:
          goto LABEL_574;
        case 0xFC3Au:
          goto LABEL_575;
        case 0xFC3Bu:
          goto LABEL_601;
        case 0xFC3Cu:
          goto LABEL_602;
        case 0xFC3Du:
          goto LABEL_524;
        case 0xFC3Eu:
          goto LABEL_525;
        case 0xFC3Fu:
          goto LABEL_576;
        case 0xFC40u:
          goto LABEL_577;
        case 0xFC41u:
          goto LABEL_578;
        case 0xFC42u:
          goto LABEL_603;
        case 0xFC43u:
          goto LABEL_526;
        case 0xFC44u:
          goto LABEL_527;
        case 0xFC45u:
          goto LABEL_580;
        case 0xFC46u:
          goto LABEL_581;
        case 0xFC47u:
          goto LABEL_582;
        case 0xFC48u:
          goto LABEL_583;
        case 0xFC49u:
          result = (const wchar_t *)&unk_180258F78;
          break;
        case 0xFC4Au:
          result = (const wchar_t *)&unk_180258F80;
          break;
        case 0xFC4Bu:
          goto LABEL_584;
        case 0xFC4Cu:
          goto LABEL_585;
        case 0xFC4Du:
          goto LABEL_586;
        case 0xFC4Eu:
          goto LABEL_604;
        case 0xFC4Fu:
          goto LABEL_532;
        case 0xFC50u:
          goto LABEL_533;
        case 0xFC51u:
          goto LABEL_587;
        case 0xFC52u:
          goto LABEL_588;
        case 0xFC53u:
          result = (const wchar_t *)&unk_180258FC8;
          break;
        case 0xFC54u:
          result = (const wchar_t *)&unk_180258FD0;
          break;
        case 0xFC55u:
          goto LABEL_590;
        case 0xFC56u:
          goto LABEL_591;
        case 0xFC57u:
          goto LABEL_592;
        case 0xFC58u:
          goto LABEL_606;
        case 0xFC59u:
          goto LABEL_538;
        case 0xFC5Au:
          goto LABEL_539;
        case 0xFC5Bu:
          result = (const wchar_t *)&unk_180259008;
          break;
        case 0xFC5Cu:
          result = (const wchar_t *)&unk_180259010;
          break;
        case 0xFC5Du:
          goto LABEL_534;
        case 0xFC5Eu:
          result = (const wchar_t *)&unk_180259020;
          break;
        case 0xFC5Fu:
          result = (const wchar_t *)&unk_180259028;
          break;
        case 0xFC60u:
          result = (const wchar_t *)&unk_180259030;
          break;
        case 0xFC61u:
          result = (const wchar_t *)&unk_180259038;
          break;
        case 0xFC62u:
          result = (const wchar_t *)&unk_180259040;
          break;
        case 0xFC63u:
          result = (const wchar_t *)&unk_180259048;
          break;
        case 0xFC64u:
          result = (const wchar_t *)&unk_180259050;
          break;
        case 0xFC65u:
          result = (const wchar_t *)&unk_180259058;
          break;
        case 0xFC66u:
          return (const wchar_t *)&unk_180258D48;
        case 0xFC67u:
          result = (const wchar_t *)&unk_180259060;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 == 64527 )
      return (const wchar_t *)&unk_180258DA8;
    if ( a1 <= 0xFB44u )
    {
      if ( a1 == 64324 )
        return (const wchar_t *)&unk_180258CA0;
      if ( a1 <= 0xFB2Au )
      {
        if ( a1 == 64298 )
          return (const wchar_t *)&unk_180258BF0;
        if ( a1 > 0xFB03u )
        {
          if ( a1 > 0xFB15u )
          {
            switch ( a1 )
            {
              case 0xFB16u:
                return (const wchar_t *)&unk_180258BD0;
              case 0xFB17u:
                return (const wchar_t *)&unk_180258BD8;
              case 0xFB1Du:
                return (const wchar_t *)&unk_180258BE0;
              case 0xFB1Fu:
                return (const wchar_t *)&unk_180258BE8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xFB15u:
                return (const wchar_t *)&unk_180258BC8;
              case 0xFB04u:
                return L"ffl";
              case 0xFB05u:
                return (const wchar_t *)&unk_180258BA8;
              case 0xFB06u:
                return L"st";
              case 0xFB13u:
                return (const wchar_t *)&unk_180258BB8;
              case 0xFB14u:
                return (const wchar_t *)&unk_180258BC0;
            }
          }
        }
        else
        {
          if ( a1 == 64259 )
            return L"ffi";
          if ( a1 > 0x33DBu )
          {
            switch ( a1 )
            {
              case 0x33DCu:
                return L"Sv";
              case 0x33DDu:
                return L"Wb";
              case 0xFB00u:
                return L"ff";
              case 0xFB01u:
                return L"fi";
              case 0xFB02u:
                return L"fl";
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x33DBu:
                return L"sr";
              case 0x33D1u:
                return L"ln";
              case 0x33D3u:
                return L"lx";
              case 0x33D4u:
                return L"mb";
              case 0x33D7u:
                return L"PH";
              case 0x33DAu:
                return L"PR";
            }
          }
        }
        return 0LL;
      }
      switch ( a1 )
      {
        case 0xFB2Bu:
          result = (const wchar_t *)&unk_180258BF8;
          break;
        case 0xFB2Cu:
          result = (const wchar_t *)&unk_180258C00;
          break;
        case 0xFB2Du:
          result = (const wchar_t *)&unk_180258C08;
          break;
        case 0xFB2Eu:
          result = (const wchar_t *)&unk_180258C10;
          break;
        case 0xFB2Fu:
          result = (const wchar_t *)&unk_180258C18;
          break;
        case 0xFB30u:
          result = (const wchar_t *)&unk_180258C20;
          break;
        case 0xFB31u:
          result = (const wchar_t *)&unk_180258C28;
          break;
        case 0xFB32u:
          result = (const wchar_t *)&unk_180258C30;
          break;
        case 0xFB33u:
          result = (const wchar_t *)&unk_180258C38;
          break;
        case 0xFB34u:
          result = (const wchar_t *)&unk_180258C40;
          break;
        case 0xFB35u:
          result = (const wchar_t *)&unk_180258C48;
          break;
        case 0xFB36u:
          result = (const wchar_t *)&unk_180258C50;
          break;
        case 0xFB38u:
          result = (const wchar_t *)&unk_180258C58;
          break;
        case 0xFB39u:
          result = (const wchar_t *)&unk_180258C60;
          break;
        case 0xFB3Au:
          result = (const wchar_t *)&unk_180258C68;
          break;
        case 0xFB3Bu:
          result = (const wchar_t *)&unk_180258C70;
          break;
        case 0xFB3Cu:
          result = (const wchar_t *)&unk_180258C78;
          break;
        case 0xFB3Eu:
          result = (const wchar_t *)&unk_180258C80;
          break;
        case 0xFB40u:
          result = (const wchar_t *)&unk_180258C88;
          break;
        case 0xFB41u:
          result = (const wchar_t *)&unk_180258C90;
          break;
        case 0xFB43u:
          result = (const wchar_t *)&unk_180258C98;
          break;
        default:
          return 0LL;
      }
      return result;
    }
    if ( a1 <= 0xFBF5u )
    {
      if ( a1 != 64501 )
      {
        if ( a1 <= 0xFBEAu )
        {
          if ( a1 != 64490 )
          {
            if ( a1 > 0xFB4Bu )
            {
              switch ( a1 )
              {
                case 0xFB4Cu:
                  return (const wchar_t *)&unk_180258CD8;
                case 0xFB4Du:
                  return (const wchar_t *)&unk_180258CE0;
                case 0xFB4Eu:
                  return (const wchar_t *)&unk_180258CE8;
                case 0xFB4Fu:
                  return (const wchar_t *)&unk_180258CF0;
              }
            }
            else
            {
              switch ( a1 )
              {
                case 0xFB4Bu:
                  return (const wchar_t *)&unk_180258CD0;
                case 0xFB46u:
                  return (const wchar_t *)&unk_180258CA8;
                case 0xFB47u:
                  return (const wchar_t *)&unk_180258CB0;
                case 0xFB48u:
                  return (const wchar_t *)&unk_180258CB8;
                case 0xFB49u:
                  return (const wchar_t *)&unk_180258CC0;
                case 0xFB4Au:
                  return (const wchar_t *)&unk_180258CC8;
              }
            }
            return 0LL;
          }
          return (const wchar_t *)&unk_180258CF8;
        }
        if ( a1 <= 0xFBF0u )
        {
          if ( a1 != 64496 )
          {
            if ( a1 != 64491 )
            {
              if ( a1 == 64492 || a1 == 64493 )
                return (const wchar_t *)&unk_180258D00;
              if ( (unsigned int)a1 - 64494 <= 1 )
                return (const wchar_t *)&unk_180258D08;
              return 0LL;
            }
            return (const wchar_t *)&unk_180258CF8;
          }
          return (const wchar_t *)&unk_180258D10;
        }
        if ( a1 == 64497 )
          return (const wchar_t *)&unk_180258D10;
        if ( a1 == 64498 || a1 == 64499 )
          return (const wchar_t *)&unk_180258D18;
        if ( a1 != 64500 )
          return 0LL;
      }
      return (const wchar_t *)&unk_180258D20;
    }
    if ( a1 > 0xFC04u )
    {
      if ( a1 > 0xFC0Au )
      {
        switch ( a1 )
        {
          case 0xFC0Bu:
            return (const wchar_t *)&unk_180258D88;
          case 0xFC0Cu:
            return (const wchar_t *)&unk_180258D90;
          case 0xFC0Du:
            return (const wchar_t *)&unk_180258D98;
          case 0xFC0Eu:
            return (const wchar_t *)&unk_180258DA0;
        }
      }
      else
      {
        switch ( a1 )
        {
          case 0xFC0Au:
            return (const wchar_t *)&unk_180258D80;
          case 0xFC05u:
            return (const wchar_t *)&unk_180258D58;
          case 0xFC06u:
            return (const wchar_t *)&unk_180258D60;
          case 0xFC07u:
            return (const wchar_t *)&unk_180258D68;
          case 0xFC08u:
            return (const wchar_t *)&unk_180258D70;
          case 0xFC09u:
            return (const wchar_t *)&unk_180258D78;
        }
      }
      return 0LL;
    }
    if ( a1 == 64516 )
      return (const wchar_t *)&unk_180258D50;
    if ( a1 > 0xFBFBu )
    {
      if ( a1 == 64512 )
        return (const wchar_t *)&unk_180258D38;
      if ( a1 == 64513 )
        return (const wchar_t *)&unk_180258D40;
      v2 = a1 - 64514;
      if ( a1 == 64514 )
        return (const wchar_t *)&unk_180258D48;
    }
    else
    {
      if ( a1 == 64507 )
        return (const wchar_t *)&unk_180258D30;
      if ( a1 == 64502 || a1 == 64503 || a1 == 64504 )
        return (const wchar_t *)&unk_180258D28;
      v2 = a1 - 64505;
      if ( a1 == 64505 )
        return (const wchar_t *)&unk_180258D30;
    }
    if ( v2 != 1 )
      return 0LL;
    return (const wchar_t *)&unk_180258D30;
  }
  if ( a1 == 13264 )
    return L"lm";
  if ( a1 <= 0x1B08u )
  {
    if ( a1 == 6920 )
      return (const wchar_t *)"\a\x1B5\x1B";
    if ( a1 > 0xF5Cu )
    {
      if ( a1 > 0x146Cu )
      {
        if ( a1 > 0x1526u )
        {
          if ( a1 > 0x157Eu )
          {
            switch ( a1 )
            {
              case 0x158Eu:
                return (const wchar_t *)&unk_180258880;
              case 0x166Fu:
                return (const wchar_t *)&unk_180258888;
              case 0x1670u:
                return (const wchar_t *)&unk_180258890;
              case 0x1B06u:
                return (const wchar_t *)&unk_180258898;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x157Eu:
                return (const wchar_t *)&unk_180258878;
              case 0x1527u:
                return (const wchar_t *)&unk_180258850;
              case 0x1542u:
                return (const wchar_t *)&unk_180258858;
              case 0x1545u:
                return (const wchar_t *)&unk_180258860;
              case 0x1553u:
                return (const wchar_t *)&unk_180258868;
              case 0x1554u:
                return (const wchar_t *)&unk_180258870;
            }
          }
        }
        else
        {
          if ( a1 == 5414 )
            return (const wchar_t *)&unk_180258848;
          if ( a1 > 0x14C1u )
          {
            switch ( a1 )
            {
              case 0x14D3u:
                return (const wchar_t *)&unk_180258828;
              case 0x14D4u:
                return (const wchar_t *)&unk_180258830;
              case 0x14EDu:
                return (const wchar_t *)&unk_180258838;
              case 0x14EEu:
                return (const wchar_t *)&unk_180258840;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x14C1u:
                return (const wchar_t *)&unk_180258820;
              case 0x1489u:
                return (const wchar_t *)&unk_1802587F8;
              case 0x148Au:
                return (const wchar_t *)&unk_180258800;
              case 0x14A3u:
                return (const wchar_t *)&unk_180258808;
              case 0x14A4u:
                return (const wchar_t *)&unk_180258810;
              case 0x14C0u:
                return (const wchar_t *)&unk_180258818;
            }
          }
        }
      }
      else
      {
        if ( a1 == 5228 )
          return (const wchar_t *)&unk_1802587F0;
        if ( a1 > 0xFA2u )
        {
          if ( a1 > 0x142Fu )
          {
            switch ( a1 )
            {
              case 0x1430u:
                return (const wchar_t *)&unk_1802587D0;
              case 0x144Cu:
                return (const wchar_t *)&unk_1802587D8;
              case 0x144Du:
                return (const wchar_t *)&unk_1802587E0;
              case 0x146Bu:
                return (const wchar_t *)&unk_1802587E8;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0x142Fu:
                return (const wchar_t *)&unk_1802587C8;
              case 0xFA7u:
                return (const wchar_t *)&unk_1802587A0;
              case 0xFACu:
                return (const wchar_t *)&unk_1802587A8;
              case 0xFB9u:
                return (const wchar_t *)&unk_1802587B0;
              case 0x1401u:
                return (const wchar_t *)&unk_1802587B8;
              case 0x1402u:
                return (const wchar_t *)&unk_1802587C0;
            }
          }
        }
        else
        {
          if ( a1 == 4002 )
            return (const wchar_t *)&unk_180258798;
          if ( a1 > 0xF78u )
          {
            switch ( a1 )
            {
              case 0xF79u:
                return (const wchar_t *)&unk_180258778;
              case 0xF81u:
                return (const wchar_t *)&unk_180258780;
              case 0xF93u:
                return (const wchar_t *)&unk_180258788;
              case 0xF9Du:
                return (const wchar_t *)&unk_180258790;
            }
          }
          else
          {
            switch ( a1 )
            {
              case 0xF78u:
                return (const wchar_t *)&unk_180258770;
              case 0xF69u:
                return (const wchar_t *)&unk_180258748;
              case 0xF73u:
                return (const wchar_t *)&unk_180258750;
              case 0xF75u:
                return (const wchar_t *)&unk_180258758;
              case 0xF76u:
                return (const wchar_t *)&unk_180258760;
              case 0xF77u:
                return (const wchar_t *)&unk_180258768;
            }
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 3932 )
      return (const wchar_t *)&unk_180258740;
    if ( a1 <= 0x1F3u )
    {
      if ( a1 == 499 )
        return L"dz";
      if ( a1 > 0x1C6u )
      {
        if ( a1 > 0x1CCu )
        {
          switch ( a1 )
          {
            case 0x1E2u:
              return (const wchar_t *)&unk_18025866C;
            case 0x1E3u:
              return (const wchar_t *)&unk_180258674;
            case 0x1F1u:
              return L"DZ";
            case 0x1F2u:
              return L"Dz";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x1CCu:
              return L"nj";
            case 0x1C7u:
              return L"LJ";
            case 0x1C8u:
              return L"Lj";
            case 0x1C9u:
              return L"lj";
            case 0x1CAu:
              return L"NJ";
            case 0x1CBu:
              return L"Nj";
          }
        }
        return 0LL;
      }
      if ( a1 == 454 )
        return aD_0;
      if ( a1 > 0x132u )
      {
        switch ( a1 )
        {
          case 0x133u:
            return L"ij";
          case 0x152u:
            return L"OE";
          case 0x153u:
            return L"oe";
          case 0x1C4u:
            return aD_2;
          case 0x1C5u:
            return aD_1;
        }
        return 0LL;
      }
      if ( a1 == 306 )
        return L"IJ";
      if ( a1 != 198 )
      {
        if ( a1 == 222 )
          return L"TH";
        if ( a1 == 223 )
          return L"ss";
        if ( a1 != 230 )
        {
          if ( a1 == 254 )
            return L"th";
          return 0LL;
        }
        return L"ae";
      }
      return L"AE";
    }
    if ( a1 <= 0x5F1u )
    {
      if ( a1 == 1521 )
        return (const wchar_t *)&unk_1802586E4;
      if ( a1 <= 0x2AAu )
      {
        switch ( a1 )
        {
          case 0x2AAu:
            return L"ls";
          case 0x1FCu:
            return (const wchar_t *)&unk_180258694;
          case 0x1FDu:
            return (const wchar_t *)&unk_18025869C;
          case 0x238u:
            return L"Db";
          case 0x239u:
            return L"Qp";
          case 0x2A9u:
            return L"fn";
        }
        return 0LL;
      }
      if ( a1 == 683 )
        return L"lz";
      if ( a1 != 901 )
      {
        if ( a1 == 1415 )
          return (const wchar_t *)&unk_1802586D4;
        if ( a1 == 1520 )
          return (const wchar_t *)&unk_1802586DC;
        return 0LL;
      }
      return (const wchar_t *)&unk_1802586CC;
    }
    if ( a1 > 0x6D7u )
    {
      switch ( a1 )
      {
        case 0xF43u:
          return (const wchar_t *)&unk_180258720;
        case 0xF4Du:
          return (const wchar_t *)&unk_180258728;
        case 0xF52u:
          return (const wchar_t *)&unk_180258730;
        case 0xF57u:
          return (const wchar_t *)&unk_180258738;
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x6D7u:
        return (const wchar_t *)&unk_180258718;
      case 0x5F2u:
        return (const wchar_t *)&unk_1802586EC;
      case 0x675u:
        return (const wchar_t *)&unk_1802586F4;
      case 0x676u:
        return (const wchar_t *)&unk_1802586FC;
      case 0x678u:
        return (const wchar_t *)&unk_180258704;
      case 0x6D6u:
        return (const wchar_t *)&unk_180258710;
    }
    return 0LL;
  }
  if ( a1 <= 0x3399u )
  {
    if ( a1 == 13209 )
      return L"fm";
    if ( a1 > 0x3378u )
    {
      if ( a1 > 0x338Au )
      {
        if ( a1 > 0x3390u )
        {
          switch ( a1 )
          {
            case 0x3395u:
              return (const wchar_t *)&unk_1802589C0;
            case 0x3396u:
              return aM;
            case 0x3397u:
              return aD;
            case 0x3398u:
              return aK_2;
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3390u:
              return L"Hz";
            case 0x338Bu:
              return L"nF";
            case 0x338Cu:
              return (const wchar_t *)&unk_180258998;
            case 0x338Du:
              return (const wchar_t *)&unk_1802589A0;
            case 0x338Eu:
              return L"mg";
            case 0x338Fu:
              return L"kg";
          }
        }
      }
      else
      {
        if ( a1 == 13194 )
          return L"pF";
        if ( a1 > 0x3383u )
        {
          switch ( a1 )
          {
            case 0x3384u:
              return L"kA";
            case 0x3385u:
              return L"KB";
            case 0x3386u:
              return L"MB";
            case 0x3387u:
              return L"GB";
          }
        }
        else
        {
          switch ( a1 )
          {
            case 0x3383u:
              return L"mA";
            case 0x3379u:
              return aEm_0;
            case 0x337Au:
              return L"IU";
            case 0x3380u:
              return L"pA";
            case 0x3381u:
              return L"nA";
            case 0x3382u:
              return (const wchar_t *)&unk_180258958;
          }
        }
      }
      return 0LL;
    }
    if ( a1 == 13176 )
      return aEm;
    if ( a1 > 0x1D46u )
    {
      if ( a1 > 0x3372u )
      {
        switch ( a1 )
        {
          case 0x3373u:
            return L"AU";
          case 0x3375u:
            return L"oV";
          case 0x3376u:
            return L"pc";
          case 0x3377u:
            return L"dm";
        }
        return 0LL;
      }
      if ( a1 == 13170 )
        return L"da";
      if ( a1 != 8174 )
      {
        switch ( a1 )
        {
          case 0x309Fu:
            return (const wchar_t *)&unk_1802588E8;
          case 0x30FFu:
            return (const wchar_t *)&unk_1802588F0;
          case 0x32CCu:
            return L"Hg";
          case 0x32CEu:
            return L"eV";
        }
        return 0LL;
      }
      return (const wchar_t *)&unk_1802586CC;
    }
    if ( a1 == 7494 )
      return L"ae";
    if ( a1 <= 0x1B40u )
    {
      switch ( a1 )
      {
        case 0x1B40u:
          return (const wchar_t *)">\x1B5\x1B";
        case 0x1B0Au:
          return (const wchar_t *)"\t\x1B5\x1B";
        case 0x1B0Cu:
          return (const wchar_t *)"\v\x1B5\x1B";
        case 0x1B12u:
          return (const wchar_t *)&unk_1802588B8;
        case 0x1B3Bu:
          return (const wchar_t *)":\x1B5\x1B";
        case 0x1B3Du:
          return (const wchar_t *)"<\x1B5\x1B";
      }
      return 0LL;
    }
    switch ( a1 )
    {
      case 0x1B41u:
        return (const wchar_t *)"?\x1B5\x1B";
      case 0x1B43u:
        return (const wchar_t *)"B\x1B5\x1B";
      case 0x1D01u:
        return L"AE";
      case 0x1D02u:
        return L"ae";
      case 0x1D2Du:
        return L"AE";
    }
    return 0LL;
  }
  switch ( a1 )
  {
    case 0x339Au:
      result = L"nm";
      break;
    case 0x339Bu:
      result = (const wchar_t *)&unk_1802589F0;
      break;
    case 0x339Cu:
      result = L"mm";
      break;
    case 0x339Du:
      result = L"cm";
      break;
    case 0x339Eu:
      result = L"km";
      break;
    case 0x339Fu:
      result = aM_4;
      break;
    case 0x33A0u:
      result = aCm_0;
      break;
    case 0x33A1u:
      result = aM_3;
      break;
    case 0x33A2u:
      result = aK;
      break;
    case 0x33A3u:
      result = aM_2;
      break;
    case 0x33A4u:
      result = aCm;
      break;
    case 0x33A5u:
      result = aM_0;
      break;
    case 0x33A6u:
      result = aK_1;
      break;
    case 0x33A9u:
      result = L"Pa";
      break;
    case 0x33B0u:
      result = L"ps";
      break;
    case 0x33B1u:
      result = L"ns";
      break;
    case 0x33B2u:
      result = (const wchar_t *)&unk_180258A60;
      break;
    case 0x33B3u:
      result = L"ms";
      break;
    case 0x33B4u:
      result = L"pV";
      break;
    case 0x33B5u:
      result = L"nV";
      break;
    case 0x33B6u:
      result = (const wchar_t *)&unk_180258A80;
      break;
    case 0x33B7u:
      result = L"mV";
      break;
    case 0x33B8u:
      result = L"kV";
      break;
    case 0x33B9u:
      result = L"MV";
      break;
    case 0x33BAu:
      result = L"pW";
      break;
    case 0x33BBu:
      result = L"nW";
      break;
    case 0x33BCu:
      result = (const wchar_t *)&unk_180258AB0;
      break;
    case 0x33BDu:
      result = L"mW";
      break;
    case 0x33BEu:
      result = L"kW";
      break;
    case 0x33BFu:
      result = L"MW";
      break;
    case 0x33C0u:
      result = aK_0;
      break;
    case 0x33C1u:
      result = aM_1;
      break;
    case 0x33C3u:
      result = L"Bq";
      break;
    case 0x33C4u:
      result = L"cc";
      break;
    case 0x33C5u:
      result = L"cd";
      break;
    case 0x33C8u:
      result = L"dB";
      break;
    case 0x33C9u:
      result = L"Gy";
      break;
    case 0x33CAu:
      result = L"ha";
      break;
    case 0x33CBu:
      result = L"HP";
      break;
    case 0x33CCu:
      result = L"in";
      break;
    case 0x33CDu:
      result = L"KK";
      break;
    case 0x33CEu:
      result = L"KM";
      break;
    case 0x33CFu:
      result = L"kt";
      break;
    default:
      return 0LL;
  }
  return result;
}
